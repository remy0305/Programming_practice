#include<iostream>
#include<cstring>
using namespace std;
class CWin {
	private:
		char id;
		int width,height;
	public:
		CWin(char i='D',int w=10,int h=10):id(i),width(w),height(h){
			cout<<"建構子被呼叫了"<<endl; 
		}
		void show_member(void){
			cout<<"Window"<<id<<":";
			cout<<"width="<<width<<",height="<<height<<endl;
		}
};
class CTextWin :public CWin{
	private:
		char text[20];
	public:
		CTextWin(const char *tx){
			cout<<"CTextWin()建構子被呼叫了"<<endl;
			strcpy(text,tx);
		}
		void show_text(){
			cout<<"text="<<text<<endl;
		} 
};
int main (void){
	CWin win('A',50,60);
	CTextWin txt("Hello C++");
	
	win.show_member();
	txt.show_member();
	txt.show_text();
	
	cout<<"win物建佔了"<<sizeof(win)<<"bytes"<<endl;
	cout<<"txt物件佔了"<<sizeof(txt)<<"bytes"<<endl;
	 
}
