#include<stdio.h>
struct company
{
	char cmpname[100];
	char adress[100];
	int reg;
};
struct employee
{
	char empname[100];
	char dep[100];
	int depno;
	char address[100];
	char ph[100];
	struct company s1;
};
main()
{
	struct employee r1;
	printf("Enter company name : ");
	scanf("%s",&r1.s1.cmpname);
	printf("Enter address : ");
	scanf("%s",&r1.s1.adress);
	printf("Enter registration number : ");
	scanf("%d",&r1.s1.reg);
	printf("Enter employee name,department,depno,address,ph :");
	scanf("%s%s%d%s%s",&r1.empname,&r1.dep,&r1.depno,&r1.address,&r1.ph);
	printf("Company name : %s",r1.s1.cmpname);
	printf("\nAddress : %s",r1.s1.adress);
	printf("\nRegistration number : %d",r1.s1.reg);
	printf("\n Employee name : %s",r1.empname);
	printf("\n Department : %s",r1.dep);
	printf("\n Department number : %d",r1.depno);
	printf("\n Address : %s ",r1.address);
	printf("\n Phone number : %s",r1.ph);
}
