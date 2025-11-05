#include<stdio.h>
#include<math.h>
int main()
{
	int n,s=0,p,d=0,r;
	printf("Enter a number : ");
	scanf("%d",&n);
	int t=n;
	while(t>0)
	{
		t=t/10;
		d++;
	}
	t=n;
	while(t>0)
	{
		r=t%10;
		p=pow(r,d);
		s=s+p;
		t=t/10;
	}
	if(s==n)
	{
		printf("%d is Armstrong number",n);
	}
	else
	{
		printf("%d is not Armstrong number",n);
	}
}
