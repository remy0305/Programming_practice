#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;
int main (void)
{
	int a,b;
	cin>>a>>b;
	int sum =a+b;
	double result =sqrt(sum);
	cout<<"result="<<fixed<<setprecision(2)<<result;
	return 0;
	 
}
