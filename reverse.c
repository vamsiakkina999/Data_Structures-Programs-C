#include<stdio.h>
int main()
{
	char stack[10],name[10];
	int top=-1,i,n;
    printf("Enter size of array : ");
	scanf("%d",&n);
	printf("Enter array elements : ");
	for(i=0;i<n;i++)
	{
		scanf(" %c",&name[i]);
	}
	printf("Array before reversing : ");
	for(i=0;i<n;i++)
	{
		printf("%c ",name[i]);
	}
	for(i=0;i<n;i++)
	{
		top=top+1;
		stack[top]=name[i];
	}
	for(i=0;i<n;i++)
	{
		name[i]=stack[top];
		top=top-1;
	}
	printf("\nArray after reversing : ");
	for(i=0;i<n;i++)
	{
		printf("%c ",name[i]);
	}	
}
