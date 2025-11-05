#include<stdio.h>
int n,stack[10],top=-1,x,i,c;
void push()
{
	if(top==n)
	{
		printf("Over flow");
	}
	else
	{
	    printf("Enter value to push : ");
	    scanf("%d",&x);
		top=top+1;
		stack[top]=x;
	}
}
void pop()
{
	if(top<=-1)
	{
		printf("Under flow");
	}
	else
	{
		printf("Popped value from the stack is : %d",stack[top]);
		top=top-1;
	}
}
int peek()
{
	if(top==-1)
	{
		printf("Stack is empty");
	}
	else
	{
		return stack[top];
	}
}
void display()
{
	if(top==-1)
	{
		printf("Stack is empty");
	}
	else if(top>=0){
	for(i=top;i>=0;i--)
	{
		printf("%d ",stack[i]);
	}
}
}
void main()
{  
int v;
    printf("Enter size of stack : ");
    scanf("%d",&n);
	printf("\n|| MENU ||\n1.PUSH\n2.POP\n3.PEEK\n4.Display");
	while(1)
	{
		printf("\nEnter your choice : ");
		scanf("%d",&c);
		switch(c)
		{
			case 1:push();
			       break;
			case 2:pop();
		           break;
			case 3:v=peek();
			printf("Top element is : %d",v);
		           break;
		     case 4:display();
			 break;     
			default:printf("Please choose valid option");
			       break;       
		}
	}	
}
