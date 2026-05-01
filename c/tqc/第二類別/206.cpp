#include<iostream>
using namespace std;
int main (void)
{
	int a,b,sum;
	cin>>a>>b;
	for(int i=a;i<=b;i++)
	{
		if(i%2==1)
		{
			sum=sum+i;	
		}
	 } 

	cout<<"sum="<<sum<<endl;
}
