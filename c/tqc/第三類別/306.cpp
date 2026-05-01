#include<iostream>
using namespace std;
int compute (int n);
int main (void)
{
	int n;
	cin>>n;
	cout<<n<<"!="<<compute(n)<<endl;
	return 0;
 } 

int compute(int n)
{
	int fact=1;
	for(int i;i<=n;i++)
	{
		fact =fact*i;
	}
	return fact;
}
