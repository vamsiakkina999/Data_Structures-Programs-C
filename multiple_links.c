#include<stdio.h>
struct node
{
	int data;
	struct node *next;
	struct node *prev;
};
int main()
{
	struct node a,b,c;
	a.prev=NULL;
	a.next=NULL;
	a.data=10;
	b.prev=NULL;
	b.next=NULL;
	b.data=20;
	c.prev=NULL;
	c.next=NULL;
	c.data=30;
    a.next=&b;
    b.next=&c;
    b.prev=&a;
    c.prev=&b;
    printf("%d",a.data);
    printf(" %d ",a.next->data);
    printf("%d",a.next->next->data);
    printf("\n%d",b.prev->data);
    printf(" %d ",b.data);
    printf("%d",b.next->data);
    printf("\n%d",c.prev->prev->data);
    printf(" %d ",c.prev->data);
    printf("%d",c.data);
}
