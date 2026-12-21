#include<iostream>
using namespace std;
int main()
{
	int t;
	t=1;
	while(t>0){
		int k,n,w;
		cin>>k>>n>>w;
		long long tot=k*(w*(w+1)/2);
		tot -=n;
		
		if(tot>0)
		cout<<tot<<endl;
		else
		cout<<0<<endl;
	t--;
	}
	return 0;
}
