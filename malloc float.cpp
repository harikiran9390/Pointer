#include<stdio.h>
#include<stdlib.h>
main()
{
	float *p;
	int n,i;
	printf("Enter num of float values");
	scanf("%d",&n);
	 p=(float*)malloc(n*4);
	 if(p==NULL)
	 printf("memory not created");
	 else
	 {
	 	printf("successfully created memory");
	 	for(i=0;i<n;i++)
	 	{
	 		scanf("%f",p+i);
		 }
		 for(i=0;i<n;i++)
		 {
		 	printf("%f ",*(p+i));
		 
		 }
		 	free(p);
	 }
}
