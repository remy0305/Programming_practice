#include<iostream>
#include<iomanip> 
using namespace std;
float compute(float arr[]);
int main (void)
{
	float arr[6];
	cin>>arr[0]>>arr[1]>>arr[2]>>arr[3]>>arr[4]>>arr[5];\
	cout<<fixed<<setprecision(3)<<compute(arr);
	return 0;
}
float compute(float arr[])
{
	float f1=arr[0]/arr[3];
	float f2=arr[1]/arr[4];
	float f3=arr[2]/arr[5];
	float min=f1;
	if(f2<min)
	{
		min=f2;
	}
	if(f3<min)
	{
		min=f3;
	} 
	return min;
}
