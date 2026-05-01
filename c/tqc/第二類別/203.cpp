#include<iostream>
using namespace std;
int main (void)
{
	int a;
	cin>>a;
	if(a==1)
	{
		cout<<"one"<<endl;
	}
	else
	{
		if(a==2)
		{
			cout<<"two"<<endl;
		}else
		{
			if(a==3)
			{
				cout<<"three"<<endl;
			}
			else
			{
				if(a==4)
				{
					cout<<"four"<<endl; 
				}
				else
				{
					cout<<"error"<<endl;
				}
			}

		}
	}
	return 0;
}
