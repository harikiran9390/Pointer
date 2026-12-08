//Count positive and negative numbers.
#include<stdio.h>
#include<stdlib.h>
main()
{
	int n,*p;
	printf("Enter no of integers");
	scanf("%d",&n);
	p=(int*)malloc(n*sizeof(int));
	if(p==NULL)
	printf("memory not creater");
	else
	{
		printf("memory created\n");
		printf("Enter intgers");
		for(int i=0;i<n;i++)
		{
			scanf("%d",p+i);
		}
		printf("\npositive numbers :");
		for(int i=0;i<n;i++)
		{
			if(*(p+i)>0)
			{
				printf("%d ",*(p+i));
			}
		}
		printf("\nnagetive numbers :");
		for(int i=0;i<n;i++)
		{
			if(*(p+i)<0)
			{
				printf("%d ",*(p+i));
			}
		}
		free(p);
		
	}
}
