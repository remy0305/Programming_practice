#include<iostream>
#include<string>
using namespace std;

class Animal{
	private:
		string name;
		int age;
	public:
		Animal(string n="animal",int a=1):name(n),age(a){}
		
		void showinfo(){
			cout<<name<<",age="<<age<<endl;
		}
};

class Dog: public Animal{
	public:
		Dog(string n="puppy",int a=0) : Animal(n,a){}
};

int main (){
	Animal animal;
	Dog dog("Dog",3);
	Dog mydog;
	
	animal.showinfo();
	dog.showinfo();
	mydog.showinfo();
	
	return 0;
}
	
