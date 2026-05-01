#include<iostream>
using namespace std;
class CWin{
	private:
		char id;
		int width,height;
	public:
		CWin(char i=0,int w=0,int h=0):id(i),width(w),height(h){}
		bool operator>(CWin &win){
			return(this->area()>win.area());
		}
		
		bool operator<(CWin &win){
			return(this->area()<win.area());
		}
		bool operator<(const int &n){
			return this->area()<n;
		}
		int area(void){
			return width*height;
		}
};
int operator<(const int &var,CWin &win){
	return (var<win.area());
}
int main (void)
{
	CWin win1('A',70,80);
	CWin win2('B',60,90);
	
	if(win1>win2)
		cout<<"win1 is larger than win2"<<endl;
	else 	
		cout<<"Win2 is larger than win1"<<endl; 
		
	if(win1<win2)
		cout<<"win2 is larger than win1"<<endl;
	else 	
		cout<<"Win1 is larger than win2"<<endl;
		
	if(win1<7000)
		cout<<"win1 smaller than 7000"<<endl;
	else
		cout<<"win1 larger than 7000"<<endl;
		
	if(4500<win2)
		cout<<"win2 larger than 4500"<<endl;
	else
		cout<<"win2 smaller than 4500"<<endl;
		
}

