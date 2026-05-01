#include<iostream>
using namespace std;
class CBodyfit{
	private:
		char i;
		double w, h,BMI;
	public:
		CBodyfit(char id, double height, double wight){
			i=id;
			w=wight;
			h=height;
			 BMI=10000*w/(h*h);
		} 
		void show(){
			cout<<"ID="<<i
				<<"wight="<<w
				<<"hight="<<h
				<<"BMI="<<BMI<<endl; 
		}
};
int main (void){
	CBodyfit a[5]={CBodyfit('A',160.9,50.8),CBodyfit('B',180.3,78.2),CBodyfit('C',160.5,45.5),CBodyfit('D',152.7,65.6),CBodyfit('F',192.7,95.1)};
	for(int i=0;i<5;i++)
	{
		a[i].show();
	}
	return 0;
}
