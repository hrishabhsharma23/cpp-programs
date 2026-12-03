#include<iostream>
using namespace std;
int main ()
{
	int m [3][4],i,j;
	cout<<"enter  values in matrix \n";
	
	for (i=0;i<3;i++)
	{
	for (j=0;j<4;j++)
	cin>>m[i][j];
	}
	cout<<"\n metrix is \n";
	for (i=0;i<3;i++)
	{
		for (j=0;j<4;j++)
		cout<< m[i][j]<<"   ";
		cout<<"\n";
	}
	return 0;
	
}
