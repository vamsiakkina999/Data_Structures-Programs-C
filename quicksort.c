#include<stdio.h>
void quicksort(int a[],int low,int high)
{
	int p;
	if(low<high)
	{
		p=partition(a,low,high);
		quicksort(a,low,p-1);
		quicksort(a,p+1,high);	
	}
}
int partition(int a[],int low,int high)
{
	int i=low,j=high,pivot=a[low],temp;
	while(i<j)
	{
		while(a[i]<=pivot )
		{
			i++;
		}
		while(a[j]>pivot)
		{
			j--;
		}
		if(i<j)
		{
		   temp=a[i];
		   a[i]=a[j];
		   a[j]=temp;	
		}    
	}
		{
			temp=a[low];
			a[low]=a[j];
			a[j]=temp;
		}
		return j;
}
void printarray(int a[],int n)
{
	int i;
	for(i=0;i<n;i++)
	{
	printf("%d ",a[i]);	
    }
}
int main()
{
	int n;
	printf("Enter size of array : ");
	scanf("%d",&n);
	int a[n],i;
	printf("Enter array elements : ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("Elements before quick sort are : ");
	printarray(a,n);
	quicksort(a,0,n-1);
	printf("\nElements after quick sort are : ");
	printarray(a,n);
}
