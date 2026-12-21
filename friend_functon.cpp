#include<iostream>
using namespace std;
class Sample
{int x,y;
public:
	int set(int a,int b)
	{
		x=a;b=b;
	}
	friend int add(Sample S1);
};
int add(Sample S1)
{
	return (S1.x + S1.y);
}
int main()
{
	Sample S2;
	int sum;
	S2.set(10,20);
	sum=add(S2);
	cout<<"The total is:"<<sum;
}
