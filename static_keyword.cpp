#include<iostream>
using namespace std;
class Sample
{
	static int index;
	int count;
	public: void set()
	{
		index ++;
		count ++;
	}
	void show()
	{
		cout<<"Index="<<index<<endl;
		cout<<"count="<<count<<endl;
	}
};
 int Sample:: index=0;
 int main()
 {
 	Sample S1,S2,S3;
 	S1.set();
 	S2.set();
 	S3.set();
 	S1.show();
 	S2.show();
 	S3.show();
 }
