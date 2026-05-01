#include<iostream>
using namespace std;
int compute(int arr[]);
int main (void)
{
	int arr[6];
	cin>>arr[0]>>arr[1]>>arr[2]>>arr[3]>>arr[4]>>arr[5];
	cout<<compute(arr)<<endl;
}
int compute(int arr[])
{
	int time=0;
	for(int i=0;i<6;i++)
	{
		if(arr[i]%3==0)
		{
			time++;
		}
	}
	return time;
}
