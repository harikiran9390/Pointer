#include<stdio.h>
#include<stdlib.h>
main()
{
	int n,*p,i;
	printf("Enter no of integers");
	scanf("%d",&n);
	p=(int*)calloc(n,sizeof(int));
	if(p==NULL)
	{
		printf("memory not created");
		
	}
	else
	{
		printf("memory created");
		for(i=0;i<n;i++)
		{
			scanf("%d",p+i);
		}
		for(i=0;i<n;i++)
		{
			printf("%d ",*(p+i));
		}
		
	}
	free(p);
	for(i=0;i<n;i++)
		{
			printf("%d ",*(p+i));
		}
}
