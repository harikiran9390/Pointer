#include<stdio.h>
void swap(int a,int b);
main()
{
	int a,b;
	printf("Enter elements");
	scanf("%d%d",&a,&b);
	swap(a,b);
	printf("%d %d",a,b);
}
void swap(int a,int b)
{
	int temp=a;
	a=b;
	b=temp;
	printf("%d %d \n",a,b);
}
