#include<iostream>
#include<fstream>
#include<string>
using namespace std;
string compute(string word,int n)
{
	if (n>word.length()) n=word.length();
	for(int i=0;i<n;i++)
	{
		word[i]='0'+n;
	}
	return word;
}
int main (void) 
{
	int a,b,c;
	cin>>a>>b>>c;
	
	ifstream file("read.txt");
	if(!file)
	{
		cout<<"error:cannot open read.txt"<<endl;
		return 0;
	}
	string w1,w2,w3;
	file>>w1>>w2>>w3;
	file.close();
	
	cout<<compute(w1,a)<<endl;
	cout<<compute(w2,b)<<endl;
	cout<<compute(w3,c)<<endl;
	return 0;
}
