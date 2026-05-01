#include<iostream>
using namespace std;
bool compute(int number); 
int main (void)
{
	int number;
	cin>>number;
	if(compute(number))
	{
		cout<<number<<" is prime";	
	}
	else
	{
		cout<<number<<" is not prime";
	}
} 
bool compute(int number)
{
	for(int i=2;i<number;i++)
	{
		if(number%i==0)
		{
			return false;
		}
	}
	return true;
}
