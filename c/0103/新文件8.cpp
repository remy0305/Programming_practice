#include <iostream>
using namespace std;

class CWin {
private:
    char id;
    int width, height;

public:
    CWin(char i = 0, int w = 0, int h = 0) : id(i), width(w), height(h) {}

    int area() const {
        return width * height;
    }

    // (1) 物件 < 物件
    bool operator<(const CWin &win) const {
        return this->area() < win.area();
    }

    // (2) 物件 < 整數
    bool operator<(int n) const {
        return this->area() < n;
    }

    // (3) 整數 < 物件（必須是非成員/友元，因為左邊不是物件）
    friend bool operator<(int n, const CWin &win) {
        return n < win.area();
    }
};

int main() {
    CWin win1('A', 70, 80); // area = 5600
    CWin win2('B', 60, 90); // area = 5400

    // 1) 印出：win1 is larger than win2
    if (win1 < win2)
        cout << "win1 is smaller than win2\n";
    else
        cout << "win1 is larger than win2\n";

    // 2) 印出：win1 is smaller than 7000
    if (win1 < 7000)
        cout << "win1 is smaller than 7000\n";
    else
        cout << "win1 is larger than 7000\n";

    // 3) 印出：win2 is larger than 4500
    if (4500 < win2)
        cout << "win2 is larger than 4500\n";
    else
        cout << "win2 is smaller than 4500\n";

    return 0;
}

