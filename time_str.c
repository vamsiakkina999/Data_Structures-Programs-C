#include<stdio.h>
struct time
{
	int hr;
	int min;
	int sec;
};
int main()
{
	struct time t[2];
	int i;
	for(i=0;i<2;i++)
	{
		printf("Enter time%d in hours :",i+1);
		scanf("%d",&t[i].hr);
		printf("Enter time%d in minutes :",i+1);
		scanf("%d",&t[i].min);
		printf("Enter time%d in seconds :",i+1);
		scanf("%d",&t[i].sec);	
	}
	for(i=0;i<2;i++)
	{
		printf("\nT%d = %d:%d:%d",i+1,t[i].hr,t[i].min,t[i].sec);
	}
}
