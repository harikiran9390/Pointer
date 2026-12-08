#include<stdio.h>
main()
{
	int a,b,*p,*q;
	printf("Enter integers");
	scanf("%d %d",&a,&b);
	p=&a;
	q=&b;
	printf("%d",*p+*q);
		printf("Enter integers");
	scanf("%d %d",p,q);
		printf("\n%d",*p-*q);
}
