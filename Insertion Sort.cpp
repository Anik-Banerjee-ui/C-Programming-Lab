#include<stdio.h>
int main()
{
	int i,n,j,key=0;
	printf("Enter the size of the array: ");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=1;i<n;i++)//starts from index[1]
	{
		key=a[i];//a[i]=index 1 =2... key=a[i] -> key=a[1]-> key=2
		j=i-1;//we compare the key value with its immediate left index
		while(j>=0 && a[j]>key)//j>=0 and shift only
		{
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=key;
	}
	printf("Insertion Sorted array: ");
	for(i=0;i<n;i++)
	{
		printf("\n %d",a[i]);
	}
	return 0;
}
