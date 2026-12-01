#include<iostream>
using namespace std;
int main()
{
	int i,arr[5],sum=0;
	cout<<"enter 5 number in array\n";
	for (i=0;i<=4;i++)
	{ cin>>arr[i];
	}
	for (i=0;i<=4;i++)
	{sum=sum+arr[i];
	}
	
	cout<<sum<<"   ";
	
	return 0;
}
