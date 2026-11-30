 #include<stdio.h>
int main()
{
	int n,i,even=0,odd=0;
	printf("enter the size of the array: ");
	scanf("%d",&n);
	int a[n];
	for (i=0;i<n;i++)
	{
		printf("element number %d: ",i+1);
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
	 if(a[i]%2==0)
		 even+=a[i];
	}
	printf("Positive elemnts sum: %d",even);
	for(i=0;i<n;i++)
	{
	 if(a[i]%2!=0)
		 odd+=a[i];
	}
	printf("\n negative elemnts:%d",odd);
	return 0;
}
