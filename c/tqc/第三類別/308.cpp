#include<iostream>
using namespace std;
int compute(int n);
int main (void)
{
	int n;
	cin>>n;
	for(int i=n;i>0;i--)
	{
		cout<<"fib("<<i<<")="<<compute(i)<<endl;
	}
	return 0;
}
int compute (int n)
{
	if(n==0) return 0;
	if(n==1) return 1;
	return compute(n-1)+compute(n-2);
}
