#include<stdio.h>
#include<stdlib.h>
main()
{
	int a,*p,n,i;
	printf("Enter no of integers");
	scanf("%d",&n);
	p=(int*)malloc(n*sizeof(int));
	if(p==NULL)
	printf("memory not created");
	else
	{
		printf("memory created\n");
		printf("Enter values\n");
		for(i=0;i<n;i++)
		{
			scanf("%d",p+i);
		}
		printf("smallest=%d \ngreatest=%d",*(p+1),*(p+n-1));
		free(p);
	}
}
