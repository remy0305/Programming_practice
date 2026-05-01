/*****************************************************************
File:         TCP.ino
Description: 1. Hardware serial port 1 is used for communication with BMC81M001, with a communication rate of 115200bps
             2. The serial port is used as a monitoring serial port to print and output some status of BMC81M001
             3. Automatically complete BMC81M001 networking action when powered on
             4. When serial port sends data, its data is directly transmitted through to TCP server
******************************************************************/
#include "TCP.h"
#include "Arduino.h"
#include <60ghzfalldetection.h>
#include <stdio.h>
//BMC81M001 Wifi(6,7);//rxPin 6 , txPin 7, Please comment out this line of code if you don't use software Serial
BMC81M001 Wifi(&Serial4);//Please uncomment out this line of code if you use HW Serial1 on BMduino
FallDetection_60GHz radar = FallDetection_60GHz(&Serial1);

void setup() {
  Serial.begin(115200);
  Serial1.begin(115200);

  // 初始化 Wi-Fi 連接
  Wifi.begin();
  Serial.print("TCP Connect Result：");

  if (!Wifi.connectToAP(WIFI_SSID, WIFI_PASS)) {
    Serial.print("WIFI fail,");
  } else {
    Serial.print("WIFI success,");
  }

  if (!Wifi.connectTCP(IP, IP_Port)) {
    Serial.print("IP fail");
  } else {
    Serial.print("IP success");
  }

  while (!Serial);  // 確保序列埠已經開啟，然後執行以下代碼
  Serial.println("Ready");
}

void loop() {
  // 讀取雷達數據
  radar.recvRadarBytes();           // 接收雷達數據並開始處理
  String radarData = radar.getDataAsString();  // 將雷達數據轉換為字符串
  
  if (radarData.length() > 0) {
    Serial.println("Sending radar data to server...");
    // 將接收到的雷達數據發送給伺服器
    Wifi.writeDataTcp(radarData.length(), (char*)radarData.c_str());
  }

  // 從伺服器接收數據並顯示
  tcpBuff[0] = '\0';  // 清空緩衝區
  tcpBuff = Wifi.readDataTcp();  // 讀取伺服器發送的數據
  if (tcpBuff != 0) {
    Serial.println("Received from server:");
    Serial.println(tcpBuff);  // 顯示伺服器回應的數據

// 檢查伺服器是否傳送了 "fall" 字符串，如果有就停止
if (strstr(tcpBuff.c_str(), "fall") != NULL) {

  Serial.println("Fall detected! Stopping...");
  return;  // 停止繼續執行 loop 函數
  
}

  }

  // 處理串口輸入，並將其發送到伺服器
  while (Serial.available() > 0) {
    SerialBuff[resLen++] = Serial.read();
    delay(10);  // 延遲避免太頻繁的讀取
  }
  
  // 如果有數據要發送到伺服器
  if (resLen > 0) {
    digitalWrite(LED, HIGH);  // 打開 LED 表示正在傳輸
    if (Wifi.writeDataTcp(resLen, SerialBuff)) {
      Serial.println("Send data success");
      digitalWrite(LED, LOW);  // 關閉 LED 表示傳輸結束
    }
    clearBuff();
  }

  delay(200);  // 延遲200毫秒，避免過於頻繁的讀取
}

// 清空緩衝區的函數 (放在 loop() 外面)
void clearBuff() {
  memset(SerialBuff, '\0', sizeof(SerialBuff));
  resLen = 0;
}
