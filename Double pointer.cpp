#include<stdio.h>
//double pointer
main()
{
	int a=10;
	int *p=&a;
	printf("p=%u\n",p);
	int **q=&p;
	printf("q=%u",q);
}
