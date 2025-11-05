#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct student
{
	char name[100];
	int s1,s2,s3,s4,s5;
};
int main(int argc,char* argv[])
{
	int t;
	struct student v;
	if(argc<=7)
	{
		strcpy(v.name,argv[1]);
		v.s1=atoi(argv[2]);
		v.s2=atoi(argv[3]);
		v.s3=atoi(argv[4]);
		v.s4=atoi(argv[5]);
		v.s5=atoi(argv[6]);
		t=v.s1+v.s2+v.s3+v.s4+v.s5;
	}
	else
	{
		printf("Too many arguments passed");
	}
	printf("%s",argv[0]);
	printf("\nStudent name : %s",v.name);
	printf("\nTotal marks : %d",t);
}
