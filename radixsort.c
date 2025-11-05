#include<stdio.h>
int getmax(int a[],int n) // Function to get the maximum value in an array
{
	int max=a[0],i;
	for(i=1;i<n;i++)
	{
		if(a[i]>max)
		max=a[i];
	}
	return max;    // Maximum element from the array
}
void radixsort(int a[],int n)  // Function to implement radix sort
{
	int big,nod=0,steps,count[10],i,j,k,bucket[10][n],loc,div=1;
	big=getmax(a,n);
	while(big>0)   // Count the number of digits in the largest number
	{
		nod++;
		big=big/10;
	}
	for(steps=1;steps<=nod;steps++)
	{
		for(j=0;j<10;j++) // Initialize count array
		{
			count[j]=0;
		}
    
	for(i=0;i<n;i++)  // Distribute elements into buckets
	{
		loc=(a[i]/div)%10;
		bucket[loc][count[loc]++]=a[i];
	}
	// Collect elements back into the array
	k=0;
	for(j=0;j<10;j++)  // Looping through digits 0-9
	{
		for(i=0;i<count[j];i++)
		{
			a[k++]=bucket[j][i];
		}
	}
	// Move to the next digit
	div=div*10;
    }
}
// Function to print array elements
void printarray(int a[],int n)
{
	int i;
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
	printf("\n");
}
int main()
{
	int a[100],n,i;
	printf("Enter no.of elements : ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("Before sorting , array elements are : ");
	printarray(a,n);
	radixsort(a,n);
	printf("After applying radix sort , array elements are : ");
	printarray(a,n);
	return 0;
}



