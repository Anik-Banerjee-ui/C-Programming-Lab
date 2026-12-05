 //W. C P. to perform Binary search//
 #include<stdio.h>
 int main()
 {
 		 int i,key,n;
		 int found=0;
		 printf("enter the array size: ");
		 scanf("%d",&n);
		 int a[n];
		 for(i=0;i<n;i++)
		 {
		 	  printf("enter the %dno of element= ",i+1);
		 	  scanf("%d",&a[i]);
		 }
		printf("enter the key to search= ");
		scanf("%d",&key);
		int low=0,high=n-1,mid;
		while(low<=high)
		{
	    mid=(low+high)/2;
			if(a[mid]==key)
			{
			  printf("Element found at index %d", mid);
			  found=1;
				break;
			}
			else if(a[mid]<key)
			{
			 low=mid+1;
		  }
			else
			{
			 high=mid-1;
			}
		}
		if(found==0)
		  printf("Element not found");
		 return 0;
 }
