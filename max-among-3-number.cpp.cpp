#include<iostream>
using namespace std;
int main()
{
	int n1,n2,n3,max;
	cout<<"enter three number \n";
	cin>>n1>>n2>>n3;
	
	max=n1;
	
	if (n2>max)
	{max=n2;
	}
	if(n3>max)
	{max=n3;
	}
	
	cout<<"maximum number is "<<max;
	return 0;
}
