#include<stdio.h>
void mul();
main()
{
	void (*p)();
	p=&mul;
	mul();
}
 void mul()
{
	int n,i;
	printf("Enter mul number");
	scanf("%d",&n);
	for(i=1;i<=10;i++)
	{
		printf("%d*%d=%d\n",n,i,n*i);
	}
}
