#include<iostream>
using namespace std;
int compute(int arr[]) ;
int main (void)
{
	int arr[3];
	cin>>arr[0]>>arr[1]>>arr[2];
	cout<<compute(arr)<<endl;
}
int compute (int arr[])
{
	if(arr[1]==1)
	{
		return arr[0]+arr[2];
	}
	else
	{
		return arr[0]*arr[2];
	}
}
