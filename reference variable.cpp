#include<iostream>
using namespace std;
int main()
{
	float x=45.5;
	int y=28;
	int &z=y;
	cout<<z<<endl; //reference variable(variable with different name)
	
	//Typecasting
	cout<<x+y<<endl;
	cout<<int(x)+y<<endl;
	cout<<(int)x+y;
}
