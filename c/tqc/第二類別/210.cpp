#include<iostream>
#include<algorithm> 
using namespace std;
int gcd(int x,int y)
{
	for(int i=min(x,y);i>0;i--)
	{
		if(x%i==0 && y%i==0)
		{
			return i;
		 } 
	}
}
int lcm(int x,int y)
{
	int qx=x/gcd(x,y);
	int qy=y/gcd(x,y);
	return qx*qy*gcd(x,y);
}
int main (void)
{
	int a,b;
	cin>>a>>b;
	cout<<gcd(a,b)<<endl;
	cout<<lcm(a,b)<<endl;
	
}
