//void pointer 
#include<stdio.h>
main()
{
	int a=10;
	float b=20;
     void *p=&a;
	printf("%d\n",*(int *)p);
	p=&b;
	printf("%f",*(float*)p);
}
