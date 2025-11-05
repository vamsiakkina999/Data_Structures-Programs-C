#include<stdio.h>
struct circle
{
	int r;
};
main()
{
	struct circle v[100];
	int i,n;
	float a[100],p[100];
	printf("Enter number of circles : ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("\nenter radius of circle%d :  ",i+1);
		scanf("%d",&v[i].r);
	}
	for(i=0;i<n;i++)
	{
		a[i]=(3.14)*(v[i].r)*(v[i].r);
		p[i]=(2)*(3.14)*(v[i].r);
	}
	for(i=0;i<n;i++)
	{
		printf("\nThe area and perimeter of %d circle are : %.2f , %.2f",i+1,a[i],p[i]);
	}
}
