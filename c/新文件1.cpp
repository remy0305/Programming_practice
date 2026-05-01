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
void setup() 
{
    // put your setup code here, to run once:
  Serial.begin(115200);
  Serial1.begin(115200);

  //  mySerial.begin(115200);

  while(!Serial);   //When the serial port is opened, the program starts to execute.

  Serial.println("Ready");
  //==============
  digitalWrite(LED, LOW);
  Serial.begin(115200);           
  Wifi.begin();
  Serial.print("TCP Connect Result："); 
  if(!Wifi.connectToAP(WIFI_SSID,WIFI_PASS)) 
  {
    Serial.print("WIFI fail,");
  }  
  else
  {Serial.print("WIFI success,"); }
  if(!Wifi.connectTCP(IP,IP_Port))
  {
    Serial.print("IP fail");
  } 
  else
  {Serial.print("IP success"); }
}

void loop() {
    tcpBuff=Wifi.readDataTcp();
    if(tcpBuff!=0) 
    {
      Serial.println(tcpBuff);
    }
    while (Serial.available() > 0)
    {
      SerialBuff[resLen++] = Serial.read();
      delay(10);
    }
    if(resLen>0)
    {
      digitalWrite(LED, HIGH);
      if(Wifi.writeDataTcp(resLen,SerialBuff))    
      {
        Serial.println("Send  data sucess");
        digitalWrite(LED,LOW);
      }
      clearBuff();
    }

    // put your main code here, to run repeatedly:
    int a=radar.recvRadarBytes();           //Receive radar data and start processing
    radar.showData();  
    if(a==1)
    {
      printf("fall");
    }else
      {
      printf("not fall");
    }           //Serial port prints a set of received data frames
  delay(200);                       //Add time delay to avoid program jam
}
void clearBuff(){
  memset(SerialBuff,'\0',RES_MAX_LENGTH);
  resLen = 0;
}
