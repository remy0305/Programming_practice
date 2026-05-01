#include<iostream>
using namespace std;
class Caaa{
	private:
		int total;
		int *ptr;
	public:
		Caaa(int num){
			total=num;
			ptr=new int [total];
			for(int i=0;i<total;i++){
				cout<<"input arr["<<i<<"]:";
				cin>>ptr[i];
			}
			
		}
		void show (){
			for(int i=0;i<total;i++){
				cout<<"arr["<<i<<"]:"<<ptr[i]<<endl;
			}
		}
		Caaa(const Caaa &x){
			cout<<"拷貝建構子被呼叫"<<endl;
			total=x.total;
			ptr=new int[total];
			for(int i=0;i<total;i++){
				ptr[i]=x.ptr[i];
			} 
		}
		~Caaa(){
			cout<<"解構子被呼叫"<<endl;
			delete [] ptr; 
		}
};
int main (){
	Caaa aa(3);
	cout<<"--aa--"<<endl;
	aa.show();
	{
	Caaa bb=aa;
	cout<<"--bb--"<<endl;
	bb.show();
	}
	return 0;
	
}
