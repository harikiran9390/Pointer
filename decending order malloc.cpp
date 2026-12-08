#include<stdio.h>
#include<stdlib.h>
main()
{
	int n,*p,i,j;
	printf("Enter no.of array elements\n");
	scanf("%d",&n);
	p=(int*)malloc(n*sizeof(int));
	if(p==NULL)
	{
		printf("memory not created");
	}
	else
	{
		printf("memory created");
		printf("\nEnter integer values");
		for(i=0;i<n;i++)
		{
			scanf("%d",p+i);
		}
		printf("\nAssending order");
		for(i=0;i<n;i++)
		{
			for(j=i+1;j<n;j++)
			{
				if(*(p+i)<*(p+j))
				{
					int temp=*(p+i);
					*(p+i)=*(p+j);
					*(p+j)=temp;
				}
			}
		}
		for(i=0;i<n;i++)
		printf("%d ",*(p+i));
	}
}
