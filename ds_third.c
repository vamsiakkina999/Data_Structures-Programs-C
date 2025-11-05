#include<stdio.h>
struct students
{
	int stdid;
	char stdname[100];
};
main()
{
	struct students v[100];
	int i,n;
	printf("Enter number of students : ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
	printf("Enter studentID and name : ");
	scanf("%d%s",&v[i].stdid,&v[i].stdname);	
	}
		for(i=0;i<n;i++)
	{
	printf("\nStudentID : %d",v[i].stdid);
	printf("\nStudent name : %s",v[i].stdname);	
	}
}
