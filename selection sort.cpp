//W.A.C.P to perform selection sort

#include<stdio.h>
int main()
{
	int i,j,n,min,swap;
	printf("Enter the size of the array: ");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		min=i;
		for(j=i+1;j<n;j++)
		{
			if(a[j]<a[min])
			{
				min=j;
			}
		}
		swap=a[i];
		a[i]=a[min];
		a[min]=swap;
	}
	printf("sorted array: ");
	for(i=0;i<n;i++)
	{
		printf("\n %d",a[i]);
	}
	
	return 0;
}