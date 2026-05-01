#include<iostream>
using namespace std;
int main (void)
{
	int a ;
	cin>>a;
	bool isprime;
	for(int j=2;j<a;j++)
	{
		isprime=true;
		for(int i=2;i*i<j;i++)
		{
			
			if(j%i==0)
			{
				isprime=false;
			}		
		}
		if(isprime)
		{
			cout<<j<<" ";
		}
	}
}
		
	

