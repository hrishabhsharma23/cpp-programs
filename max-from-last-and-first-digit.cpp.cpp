#include<iostream>
using namespace std;
int main ()
{
	int n,l,f;
	cout<<"enter the integer";
	cin>>n;
	
	l=n%10;
	cout<<"last digit is"<<l;     
	
	while (n/10!=0)
	{f=n%10;
	}
	if(l>f)
	cout<<"last digit is greater";
	
	else
	cout<<"first digit is greater ";
	
	return 0;
}
