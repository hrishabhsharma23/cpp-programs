#include <iostream>
using namespace std ;
int main ()
{
	char str [100];
	int i ,count=0;
	cout<<"enter the string ";
	cin.getline(str,100);
	
	for(i=0;str[i]!='\0';i++)
	{
		if (str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u')
		{
			count++;
		}
	}
	cout<< count <<"  ";
	
	return 0;
	
}
