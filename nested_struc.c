#include<stdio.h>
struct student
{
	char name[100];
	int roll;
	char address[100];
	char emailID[100];
};
struct placements
{
	char companyname[100];
	int salary;
	char role[100];
	struct student s1;
};
int main()
{
	struct placements r1={"Reliance mart",50000,"sales representative",{"Ravi",121,"kakinada",
	"ravi123@gmail.com"}};
	printf("Student name : %s",r1.s1.name);
	printf("\nCompany name: %s",r1.companyname);
	printf("\nSalary: %d",r1.salary);
}
