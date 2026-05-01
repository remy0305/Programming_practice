#include<iostream>
#include<iomanip>
using namespace std;
int main (void)
{
	int a,c;
	float b;
	//a
	cin>>a>>b>>c;
	if(a>=60&&a<100)
	{
		cout<<"1"<<endl;
	}
	else
	{
		cout<<"0"<<endl;
	}
	//b
	cout<<fixed<<setprecision(2)<<(b+1)/10<<endl;
	//c
	if(a>c)
	{
		cout<<a<<endl;
	 }
	 else
	 {
		cout<<c<<endl;
	 }
	
}
