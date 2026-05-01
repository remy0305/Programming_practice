#include<iostream>
using namespace std;

int main (void)
{
	int score;
	cin>>score;
	if((score<0)||(score>100))
	{
		cout<<"error"<<endl;
	}
	else
	{
		 if(score>=60)
		 {
		  cout<<"pass"<<endl;
		 }
		 else
		 {
		  cout<<"fail"<<endl;
		 }
		 if(score%2==1)
		 {
		  cout<<"odd"<<endl;
		 }
		 else
		 {
		  cout<<"even"<<endl;
		 }

	}

	return 0;
}
