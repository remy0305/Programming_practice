#include<iostream>
#include<string>
using namespace std;
class Caaa{
	protected:
		int num;
	public:
		Caaa(){num=5;}
//		void show(){
//			cout<<num<<endl;
//		}
};
class Cbbb : public Caaa{
	public:
		void show(){
			cout<<num<<endl;
		}
};	

int main(void){
	Cbbb b;
	b.show();
}

