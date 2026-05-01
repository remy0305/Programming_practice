#include <iostream>
#include <iomanip>
using namespace std;
int main (void)
{
	float a,b,c,sum,avg;
	cout<<"a=";
	cin>>a;
	cout<<"b=";
	cin>>b;
	cout<<"c=";
	cin>>c;
	sum=a+b+c;
	avg=sum/3;
	cout<<"sum="<<sum<<endl;
	cout<<fixed<<setprecision(2)<<"avg="<<avg<<endl;
	return 0; 
 } 
