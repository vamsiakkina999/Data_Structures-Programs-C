/*create a structure named as results members are rollno,sub1,sub2,sub3,
total and display n students using function*/
#include<stdio.h>
struct results
{
	int rollno,sub1,sub2,sub3;
}v[100];
int main()
{
	results();
}
int results()
{
	int t[100],n,i;
	printf("Enter number of students : ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("Enter student roll number :");
		scanf("%d",&v[i].rollno);
		printf("Enter student maths,science,social marks : ");
		scanf("%d%d%d",&v[i].sub1,&v[i].sub2,&v[i].sub3);
		t[i]=v[i].sub1+v[i].sub2+v[i].sub3;
		printf("Total marks : %d",t[i]);
		printf("\n");
	}
}
