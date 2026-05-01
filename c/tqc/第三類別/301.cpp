#include<iostream>
using namespace std;
int compute(int arr[])
{
	int starPerRow =arr[0];
	int rows=arr[1];
	int total=0;
	for(int i=0;i<rows;i++)
	{
		for(int j=0;j<starPerRow;j++)
		{
			cout<<"*";
			total++;
		}
		cout<<endl;
	} 
	return total;
}
int main (void)
{
	int arr[2];
	cin>>arr[0]>>arr[1];
	cout<<"total="<<compute(arr); 
 } 
