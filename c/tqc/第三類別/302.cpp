#include<iostream>
using namespace std;
int compute(int score);
int main (void)
{
	int score;
	cin >>score;
	cout<<compute(score)<<endl;;
}
int compute (int score)
{
	if(score>100||score<0)
	{

		return -1;
	}
	else
	{
		if(score>=60)
		{
		return score+5;
		}
		else
		{
		return score+10;
		}
	}
}
