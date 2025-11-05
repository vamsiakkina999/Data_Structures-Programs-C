#include<stdio.h>
struct studentsmarks
{
	char stdname[100];
	int  stdmark;
	
};
main()
{
	struct studentsmarks v[100];
	int n,i,t=0,a;
	printf("Enter number of students : ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("Enter marks of student : ");
		scanf("%d",&v[i].stdmark);
	}
	for(i=0;i<n;i++)
	{
		t=t+v[i].stdmark;
		a=t/4;
	}
	printf("\nTotal and average of marks : %d %d ",t,a);

}
