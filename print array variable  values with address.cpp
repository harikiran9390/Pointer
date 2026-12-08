#include<stdio.h>
main()
{
	int a[5]={1,2,3,4,5};
	for(int i=0;i<5;i++)
	{
		printf("%u %d ",&a[i],a[i]);
	}
}
