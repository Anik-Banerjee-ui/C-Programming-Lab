#include<stdio.h>
int main()
{
	int n,i;
	float sum=0;
	float avg=0;
	printf("enter the range of array:");
		scanf("%d",&n);
	int a[n];	
	for(i=0;i<n;i++)
	{
		printf("enter the value of array:");
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		sum+=a[i];
	}
	avg=sum/n;
	printf("the average:%.2f ",avg);
	return 0;
}
