#include<iostream>
using namespace std;
class CWin{
	private:
		char id;
		int width,height;
	public:
		CWin(char i,int w,int h):id(i),width(w),height(h){
			cout<<"建構子被呼叫"<<endl; 
		} 
		~CWin(){
			cout<<"解構子被呼叫,Win"<<this->id<<"被銷毀了.."<<endl; 
			system("pause");
		}
		void show_member(void){
			cout<<"window"<<id<<":";
			cout<<"width="<<width<<",height"<<"height="<<height<<endl;
		}
}; 
int main (void)
{
	CWin win1('A',50,40);
	CWin win2('B',40,50);
	CWin win3('C',60,70); 
	
	win1.show_member();
	win2.show_member();
	return 0;
} 
