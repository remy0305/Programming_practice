#include<iostream>
using namespace std;
int compute(int arr[]);
int main (void)
{
	int arr[5];
	cin>>arr[0]>>arr[1]>>arr[2]>>arr[3]>>arr[4];
	cout<<compute(arr);
	return 0;
	
}
int compute(int arr[])
{
	int max=arr[0];
	for(int i=0;i<=4;i++)
	{
		if(arr[i]<arr[i+1])
		{
			max=arr[i+1];
		}
	}
	return max;
}
