#include<iostream>
using namespace std;
class Sample
{
	static const int count;
	static int i;
	//int j;
	public:
		void set()
		{
			//count++ (error)
			i++;
			//j=100;
		}
		static void show()
		{  cout<<"i="<<i<<endl;
			i=count;
			cout<<"count:"<<count<<endl;
			cout<<i<<endl;
			//cout<<"j="<<j<<endl; (error) static me static variable ki value aa skti h
		}
};
const int Sample:: count=0;
int Sample :: i=10;

int main()
{
	Sample S1,S2;
	S1.set();
	S1.show();
	S2.set();
	S2.show();
}
