#include<stdio.h>
void mergesort();
void merge();
int main()
{
	int n;
	printf("Enter array size : ");
	scanf("%d",&n);
	int i,a[n];
	printf("Enter array elements : ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	mergesort(a,0,n-1);
	printf("\nArray after sort : ");
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}	
}
void mergesort(int a[],int l,int h)
{
	if(l<h)
	{
		int m=(l+h)/2;
		mergesort(a,l,m);
		mergesort(a,m+1,h);
		merge(a,l,m,h);
	}
}
void merge(int a[],int l,int m,int h)
{
	int temp[100];
	int i=l;
	int j=m+1;
	int k=l;
	while(i<=m && j<=h)
	{
		if(a[i]>a[j])
		{
			temp[k++]=a[j++];
		}
		else
		{
			temp[k++]=a[i++];
		}
	}
	while(i<=m)
	{
		temp[k++]=a[i++];
	}
	while(j<=h)
	{
		temp[k++]=a[j++];
	}
	for(i=l;i<=h;i++)
	{
		a[i]=temp[i];
	}
}

