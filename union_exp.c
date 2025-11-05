#include<stdio.h>
union employee 
{
	int empid,empsaly;
	char empadd[100],empcell[100],empname[100];
}v,s;
int main()
{    
    
	printf("Enter employee id :");
	scanf("%d",&v.empid);	
	printf("Enter employee id :");
	scanf("%d",&v.empsaly);
	printf("\nEmployee id : %d",v.empid);
	printf("\nEmployee id : %d",v.empsaly);	
	printf("size : %d",sizeof(union employee));	
}
