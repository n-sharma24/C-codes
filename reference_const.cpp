#include<iostream>
using namespace std;
int main()
{
int x=50;
const int & x1=x;
      int const & r2=x;
      //r1=60  (error)
      //r2=70 (error)
      x=80;
      cout<<x<<endl;
      cout<<x1<<endl;
      cout<<r2<<endl;
  }
