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
		CBodyfit compare(CBodyfit x){
			if(this->BMI>x.BMI)
				return *this;
			else
				return x;
		}
		char get_id(){
			return i;
		}
};
int main (void){
	CBodyfit a('A',160.5,45.5);
	CBodyfit b('B',180.3,78.2);
	a.show();
	b.show();
	cout<<"學生"<<a.compare(b).get_id()<<"BMI比較大";
	return 0;
}
