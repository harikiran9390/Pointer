#include<stdio.h>
#include<stdlib.h>
main()
{
	int x,n,i,*p;
	printf("Enter no of integer values");
	scanf("%d",&n);
	p=(int*)malloc(n*sizeof(int));
	if(p==NULL)
	printf("memory is not created");
	else
	{
		printf("memory created\n");
		printf("Enter integers\n");
		for(int i=0;i<n;i++)
		{
			scanf("%d",p+i);
		}
		printf("Even numbers : ");
		for(i=0;i<n;i++)
		{
			if(*(p+i)%2==0)
			{
				printf("%d ",*(p+i));
			}
		}
		printf("\nodd numbers : ");
		for(i=0;i<n;i++)
		{
			if(*(p+i)%2!=0)
			{
				printf("%d ",*(p+i));
			}
		}
		
	}
	/******************************************/
	
		printf("Enter no of integer values");
	scanf("%d",&n);
	int *q=(int*)realloc(p,n*sizeof(int));
	if(q==NULL)
	printf("memory is not created");
	else
	{
		printf("memory created\n");
		printf("Enter integers\n");
		for(int i=0;i<n;i++)
		{
			scanf("%d",q+i);
		}
		printf("Even numbers : ");
		for(i=0;i<n;i++)
		{
			if(*(q+i)%2==0)
			{
				printf("%d ",*(q+i));
			}
		}
		printf("\nodd numbers : ");
		for(i=0;i<n;i++)
		{
			if(*(q+i)%2!=0)
			{
				printf("%d ",*(q+i));
			}
		}
		
	}
	free(q);
}
