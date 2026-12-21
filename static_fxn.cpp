#include<iostream>
using namespace std;
class Sample
{
	static int count;
	public:
		void set()
		{
			count++;
		}
		static void show()
		{
			cout<<"count="<<count<<endl;
		}
};
 int Sample :: count=0;
 int main()
 {
 	Sample S1;
 	S1.set();
 	Sample::show();
 	Sample S2;
 	S2.set();
 	Sample :: show();
 }
