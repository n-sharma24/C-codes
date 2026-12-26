#include<iostream>
#include<cmath>
using namespace std;
int main(){
	int choice;
	double a,b;
	cout<<"SMART CALCULATOR"<<endl;
	cout<<"1.Addition "<<endl;
	cout<<"2.Subtraction"<<endl;
	cout<<"3.Multiplication"<<endl;
	cout<<"4.Division"<<endl;
	cout<<"5.Square Root"<<endl;
	cout<<"6.Power"<<endl;
	cout<<"7.Percentage"<<endl;
	cout<<"8.Exit"<<endl;
	cout<<"Enter your choice:"<<endl;
	cin>>choice;
	if(choice>=1 && choice<=7){
		cout<<"Enter two numbers:"<<endl;
		cin>>a>>b;
	}
	switch(choice)
	{
		case 1:
			cout<<"Addition = "<<a+b;
			break;
		case 2:
			cout<<"Subtraction = "<<a-b;
			break;
		case 3:
			cout<<"Multiplication = "<<a*b;
			break;
		case 4:
			cout<<"Division = ";
			if (b != 0)
                cout<<a/b;
            else
                cout<<"Error: Division by zero!";
            break;
		case 5:
			cout<<"Sqrt = "<<sqrt(a);
			break;
		case 6:
			cout<<"Power = "<<pow(a,b);
			break;
		case 7:
			cout<<"Percentage = "<<(a/b)*100;
			break;
		case 8:
			cout<<"Exit!!";
			break;
		default:
			cout<<"Invalid Choice";
	}
	return 0;
}
