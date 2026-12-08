#include <iostream>
using namespace std;

int main()
{
	int m,r=0;
	int n;
	int *ptr=&n;
	
	cout<<"enter integer \n";
	cin>>*ptr;
	
	while (*ptr!=0)
	{m=*ptr%10;
	r=r*10+m;
	*ptr=*ptr/10;
	}
	
	cout<<"reverse is "<<r;
	
	return 0;
}
