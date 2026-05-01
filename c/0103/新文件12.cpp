#include<iostream>
#include<string>
using namespace std;
class Caaa{
	public:
		Caaa(int a,int b):num1(a),num2(b){}
		int num1,num2;
		
};
class Cbbb : public Caaa{
	public:
		Cbbb(int a,int b):Caaa(a,b){}
		void show(){
			cout<<"num1="<<num1<<",num2="<<num2<<endl;
		}
};	

int main(void){
	Cbbb b(10,25);
	b.show();
}

