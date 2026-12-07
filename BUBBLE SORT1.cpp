//W.A.C.P to perform bubble sort
#include<stdio.h>
int main()
{
	int n,i,j,swap;
	printf("enter the size of the array: ");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	//BUbble sort
	for(i=0;i<n;i++)
	{
	    for(j=0;j<n-i;j++)
	    {
	      if(a[j]>a[j+1])
        {
					swap=a[j];
					a[j]=a[j+1];
					a[j+1]=swap;
        }
	    }
	}
	    printf("Sorted Array");
			for(i=0;i<n;i++)
			{
				printf("\n%d",a[i]);
			}
	return 0;
}
