#include<iostream>
using namespace std;
class test
{
	int x;
	public:
		int get() const
		{
			cout<<x;
		}
		void set(int y)
		{
			x=y;
		}
};
int main()
{ test t;
  t.set(10);
  t.get();
}
