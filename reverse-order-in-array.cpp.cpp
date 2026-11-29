#include<iostream>
using namespace std;
int main ()
{
	int arr [5],i;
	cout<<"enter 5 values in array \n";
	
	for (i=0;i<5;i++)
	cin>>arr[i];
	
	cout<<"\n array in reverse order \n";
	for (i=4;i>=0;i--)
	cout <<arr[i]<<"  ";
	
	return 0;
	
}
