#include<stdio.h>
int main()
{
	int n,i;
	printf("enter the size of the array: ");
	scanf("%d",&n);
	int a[n];
	for (i=0;i<n;i++)
	{
		printf("element number %d: ",i+1);
		scanf("%d",&a[i]);
	}
	printf("Positive elemnts:");
	for(i=0;i<n;i++)
	{
	 if(a[i]>0)
		 printf("%d",a[i]);
	}
	printf("\n negative elemnts:");
	for(i=0;i<n;i++)
	{
	 if(a[i]<0)
		 printf("%d",a[i]);
	}
	return 0;
}
