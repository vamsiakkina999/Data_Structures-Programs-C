#include<stdio.h>
#include<ctype.h>
struct node
{
	int s[20];
	int top;	
}v;
void push(int n)
{
	v.top++;
	v.s[v.top]=n;
}
int pop()
{
	int x=v.s[v.top--];
	return(x);
}
void calculate(char sym,int op1,int op2)
{
	int res;
	switch(sym)
	{
		case '+':res=op1+op2;
		break;
		case '-':res=op1-op2;
		break;
		case '*':res=op1*op2;
		break;
		case '/':res=op1/op2;
		break;
	}
	push(res);
}
int main()
{
	char p[20],sym;
	int i,op1,op2;
	v.top=-1;
	printf("Enter postfix expression : ");
	scanf("%s",&p);
	for(i=0;p[i]!='\0';i++)
	{
		sym=p[i];
		if(isdigit(sym))
		{
			push(sym-'0');
		}
		else
		{
			op2=pop();
			op1=pop();
			calculate(sym,op1,op2);
		}
	}
	printf("Result is : %d",v.s[v.top]);
}
