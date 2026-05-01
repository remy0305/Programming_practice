#include<iostream>
using namespace std;
int main (void)
{
	int a ;
	cin>>a;
	bool isprime;
	
	for(int i=2;i*i<a;i++)
	{
		if(a%i==0)
		{
			isprime=false;
			break;
		}
	}
	if(isprime)
	{
		cout<<a<<" is prime"<<endl;
	}
	else
	{
		cout<<a<<" is not prime"<<endl;	
	}	
}
