#include<stdio.h>
struct employee
{
	char empn[100],empa[100],empg[100],empc[100];
	int emps,empi;
};
main()
{
	struct employee v[100];
	int n,i;
	printf("Enter number of employees : ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("Enter employee name: ");
		scanf("%s",&v[i].empn);
		printf("Enter employee ID : ");
		scanf("%d",&v[i].empi);
		printf("Enter employee phone number : ");
		scanf("%s",&v[i].empc);
		printf("Enter employee salary : ");
		scanf("%d",&v[i].emps);
		
		printf("Enter employee address : ");
		scanf("%s",&v[i].empa);
		printf("Enter employee email : ");
		scanf("%s",&v[i].empg);
		printf("\nEmployee name : %s",v[i].empn);
		printf("\nEmployee address : %s",v[i].empa);
		printf("\nEmployee emailID : %s",v[i].empg);
		printf("\nEmployee ID : %d",v[i].empi);
		printf("\nEmployee salary : %d",v[i].emps);
		printf("\nEmployee phone number : %s",v[i].empc);
		printf("\n");
	}
}
