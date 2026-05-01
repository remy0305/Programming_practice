#include<iostream>
using namespace std;
int main (void)
{
	int a;
	cin>>a;
	if(a<0||a>100)
	{
		cout<<"error"<<endl; 
	}
	else
	{
		if(a>60)
		{
			cout<<a+10<<endl;
		}
		else
		{
			cout<<a+5<<endl;
		}
	}
}
