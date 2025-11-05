#include<stdio.h>
struct branch
{
	char bname[100];
	int bcode;
};
struct employee
{
	int empid;
	char empname[100];
	int empsaly;
	char empcell[100];
	struct branch s1;
};
int main()
{
	struct employee r1={102,"Rahul",100000,"9998887776",{"CSE",10001}};
	printf("Employee details :");
	printf("\nEmployee ID : %d",r1.empid);
	printf("\nEmployee name : %s",r1.empname);
	printf("\nEmployee salary : %d",r1.empsaly);
	printf("\nEmployee phone number : %s",r1.empcell);
	printf("\nBranch name : %s",r1.s1.bname);
	printf("\nBranch code : %d",r1.s1.bcode);
}
