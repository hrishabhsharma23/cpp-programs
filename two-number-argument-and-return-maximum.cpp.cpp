#include<stdio.h>
int max(int,int);

int max (int x,int y)
{
  return x>y?x:y;
}
int main ()
{
	int a,b;
	printf("enter two numbers \n");
	scanf("%d%d",&a,&b);
	
	printf("max between %d and %d is %d",a,b,max(a,b));
	
	return 0;
}
