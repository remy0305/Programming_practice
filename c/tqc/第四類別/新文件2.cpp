#include <iostream>
#include <string>
using namespace std;

int main() {
    string s1, s2;
    int n;
    getline(cin, s1);             // 輸入第一個字串
    getline(cin, s2);             // 輸入第二個字串
    cin >> n;                     // 輸入正整數 n

    if (n > s1.length() || n > s2.length()) {
        cout << "error" << endl;  // n 超過字串長度
    } else {
        string sub1 = s1.substr(0, n);
        string sub2 = s2.substr(0, n);

        if (sub1 == sub2)
            cout << s1 << " = " << s2 << endl;
        else if (sub1 < sub2)
            cout << s1 << " < " << s2 << endl;
        else
            cout << s1 << " > " << s2 << endl;
    }

    return 0;
}


