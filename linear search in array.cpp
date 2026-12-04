#include<stdio.h>
int main()
{
	int n,i,key,found=0;
	printf("enter the size of the array: ");
	scanf("%d",&n);
	int arr[n];
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("find value: ");
	scanf("%d",&key);
	for (i=0;i<n;i++)
	{
		if(arr[i]==key)
		{
			found=1;
			printf("the Index of the value: %d ",i);
			break;
		}
		else
			printf("value not found");
	}
	
	return 0;
}
