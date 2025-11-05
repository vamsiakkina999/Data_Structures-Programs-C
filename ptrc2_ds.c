#include<stdio.h>
struct student 
{
	int stdroll;
	int stdmarks;
	char stdname[100];
};
int main()
{   struct student s1,s2;
    printf("Enter student name : ");
    scanf("%s",&s1.stdname);
    printf("Enter student roll number : ");
    scanf("%d",&s1.stdroll);
    printf("Enter total marks : ");
    scanf("%d",&s1.stdmarks);
    s2=s1;
	printf("Student name : %s",s2.stdname);
	printf("\nStudent roll number : %d",s2.stdroll);
	printf("\nStudent total marks : %d",s2.stdmarks);
	
}
