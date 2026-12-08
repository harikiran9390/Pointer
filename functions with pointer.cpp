#include<stdio.h>
void sum()
{
	int a=10,b=20;
	printf("%d",a+b);
}
main()
{
	void(*p)();
	p=&sum;
	(*p)();
	
}
