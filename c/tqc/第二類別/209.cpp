#include<iostream>
using namespace std;
int main (void)
{
	int a;
	cin>>a;
	if(a==1||a==0)
	{
		for(int i=1;i<6;i++)
		{
			for(int j=1;j<6;j++)
			{
				cout<<j<<"*"<<i<<"="<<i*j<<"\t";
			}
			cout<<endl;
		 } 
	}
	else
	{
		cout<<"error"<<endl; 
	}
}
