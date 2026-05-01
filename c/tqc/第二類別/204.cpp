#include<iostream>
using namespace std;
int main (void)
{
	float a,b;
	char ch;
	
	cin>>a>>b>>ch;
	if(ch=='+')
	{
		cout<<a<<"+"<<b<<"="<<a+b<<endl;
	}
	else if(ch=='-')
	{
		cout<<a<<"-"<<b<<"="<<a-b<<endl; 
	}
	else if(ch=='*')
	{
		cout<<a<<"*"<<b<<"="<<a*b<<endl;
	}
	else
	{
		cout<<"error"<<endl;
	}
 } 
