#include<stdio.h>
struct students
{
	char name[100];
	int age;
	int math,sci,soc,tel,hin;
};
main()
{
	struct students v[100];
	int i,n,t[100];
	float a[100];
	printf("Enter number of students : ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("\nEnter student%d name : ",i+1);
		scanf("%s",&v[i].name);
		printf("Enter age : ");
		scanf("%d",&v[i].age);
		printf("Enter marks of maths,science,social,telugu,hindi : ");
		scanf("%d%d%d%d%d",&v[i].math,&v[i].sci,&v[i].soc,&v[i].tel,&v[i].hin);
		printf("Student%d name : %s",i+1,v[i].name);
		printf("\nAge : %d",v[i].age);
		t[i]=v[i].math+v[i].sci+v[i].soc+v[i].tel+v[i].hin;
		a[i]=(float)t[i]/5;
		printf("\nTotal marks : %d",t[i]);
		printf("\nAverage marks :%.2f",a[i]);
	}
	int total=0;
	float avg;
	for(i=0;i<n;i++)
	{   
	    total+=t[i];	
	}
	avg=(float)total/n;
	printf("\nAverage of total marks of all students is : %.2f",avg);
}
