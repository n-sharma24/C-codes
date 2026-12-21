#include<iostream>
using namespace std;
class B;
class A
{
	int x,y;
	public: int getdata();
	        friend B;
};
class B
{
	int z;
	public: int getdata();
	        int sum(A t);
};
int A :: getdata()
{
	cout<<"Enter x and y:";
	cin>>x>>y;
}
int B :: getdata()
{
	cout<<"Enter z:";
	cin>>z;
}
int B :: sum(A t)
{
	int s;
	s=t.x + t.y+ z;
	return s;
}
int main()
{
	A a;
	B b;
	a.getdata();
	b.getdata();
	cout<<"Sum"<<b.sum(a);
}
