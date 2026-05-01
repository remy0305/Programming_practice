#include<iostream>
using namespace std;
int main (void)
{
	int count[7]={0};
	int error=0;
	for(int i=0;i<10;i++)
	{
		int x;
		cin>>x;
		if(x>=1 &&x<=6)
			count[x]++;
		else
			error++;
		
		
	}
	for (int i=1;i<=6;i++)
		{
			cout<<"number"<<i<<":"<<count[i]<<endl;
		 } 
		cout<<"error:"<<error<<endl;
		
		return 0;
		
 } 
