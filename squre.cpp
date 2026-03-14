#include<iostream>
using namespace std;
int main()
{
	int p,q,i;
	double c=1;
	cout<<"enter the base";
	cin>>p;
	cout<<"enter the squre";
	cin>>q;
	for(i=1;i<=q;i++)
	{
		c=c*p;
	}
	cout<<"squre value"<<c;
}