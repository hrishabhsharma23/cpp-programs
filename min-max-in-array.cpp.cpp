#include<iostream>
using namespace std;
int main()
{
	int i,arr[5],min,max;
	cout<<"enter 5 number in array\n";
	for (i=0;i<=4;i++)
	{ cin>>arr[i];
	}
	min=arr[0];

	for (i=0;i<=4;i++)
	{if (arr[i]<min)
	{
		min=arr[i];
	}
	}
	max=arr[0];
	for (i=0;i<=4;i++)
	{if (arr[i]>max)
	{
		max = arr[i];
	}
	}
	cout<<min<<"   ";
	cout<<max<<"   ";
	return 0;
}
