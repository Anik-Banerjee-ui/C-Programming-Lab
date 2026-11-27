#include<stdio.h>
int main()
{
	int n,i,max;
	printf("enter the range of array:");
		scanf("%d",&n);
	int a[n];	
	for(i=0;i<n;i++)
	{
		printf("enter the value of array:");
		scanf("%d",&a[i]);
	}
	max=a[0];
	for(i=0;i<n;i++)
	{
		if(a[i]>max)
			max=a[i];
	}
	printf("the largest value:%d ",max);
	return 0;
}
