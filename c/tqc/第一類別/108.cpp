#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;
int main (void)
{
	double r;
	cin>>r;
	cout<<r<<endl;
	cout<<fixed<<setprecision(2)<<r/2<<endl;
	cout<<fixed<<setprecision(4)<<pow(r/2,2)*(3.1415);
 } 
