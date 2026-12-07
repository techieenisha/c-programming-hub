/* W.C.P to perform a bubble sort*/
#include<stdio.h>
int main()
{
	int i,n,j,temp;
	printf("Enter the number of array: ");
	scanf("%d",&n);
	int arr[n];
	printf("enter %d elements:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	for(i=0;i<=n-1;i++)
	{
		for(j=0;j<=n-1-i;j++)
		{
			if(arr[j]>arr[j+1])
			{
				temp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
	}
	printf("sorting the array in ascending: ");
	for(i=0;i<n;i++)
	{
		printf("%d ,",arr[i]);}
	return 0;
}
