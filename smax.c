#include<stdio.h>
int main()
{
	int n,i;
	printf("Enter array size : ");
	scanf("%d",&n);
	int a[n];
	printf("Enter array elements : ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	int max=a[0],smax;
	for(i=0;i<n;i++)
	{
		if(a[i]>max)
		{
			smax=max;
			max=a[i];
		}
		else if(a[i]>smax && a[i]!=max)
		{
			smax=a[i];
		}
	}	
	printf("Second maximum number is : %d",smax);
}
