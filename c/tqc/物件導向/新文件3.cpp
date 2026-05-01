#include<iostream>
#include<cstring>
using namespace std;
class CWin{
	private:
		char id,*title;

	public:
		CWin(char i='D',const char *text="Default window"):id(i){
			title=new char[strlen(text)+1];
			strcpy(title,text);
		} 
		~CWin(){
			cout<<"解構子被呼叫,Win"<<this->id<<"被銷毀了.."<<endl; 
			delete [] title;
			system("pause");
		}
		void show(void){
			cout<<"window"<<id<<":"<<title<<endl;
			
		}
}; 
int main (void)
{
	CWin win1('A',"Main window");
	CWin win2('B');
	win1.show();
	win2.show();
	cout<<"sizeof(win1)="<<sizeof(win1)<<endl;
	cout<<"sizeof(win2)="<<sizeof(win2)<<endl;
	return 0;
} 
