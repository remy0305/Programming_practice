#include<iostream>
#include<string>
using namespace std;
int main (void)
{
	string s;
	cin>>s;
	int freq[26]={0};
	
	for(int i=0;i<s.length();i++)
	{
		int index =s[i]-'a';
		freq[index]++;
	}
	 int maxCount=0;
	 char maxChar='a';
	 for (int i=0;i<26;i++)
	 {
	 	if (freq[i]>maxCount)
	 	{
	 		maxCount=freq[i];
	 		maxChar='a'+i;
		 }
	 }
	 cout<<maxChar<<endl;
	 cout<<maxCount<<endl;
	 return 0;
}
