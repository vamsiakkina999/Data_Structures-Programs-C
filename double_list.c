#include<stdio.h>
#include<stdlib.h>
int s=0;
struct node *head=NULL;
struct node
{
	int data;
	struct node *next;
	struct node *prev;
};
struct node* create()
{
	int value;
	struct node *newnode=(struct node*)malloc(sizeof(struct node));
	printf("Enter data to insert : ");
	scanf("%d",&value);
	newnode->data=value;
	newnode->next=NULL;
	newnode->prev=NULL;
	s++;
	return newnode;
}
void insert_begin()
{
	struct node *temp=create();
	if(head==NULL)
	{
		head=temp;
	}
	else
	{
		temp->next=head;
		head=temp;
	}
}
void insert_last()
{
	struct node *temp=create(),*t=head;
	if(head==NULL)
	{
		head=temp;
	}
	else
	{
		while(t->next!=NULL)
		{
			t=t->next;
		}
		t->next=temp;
		temp->prev=t;
	}
}
void insert_any()
{
	int p,loc=0;
	printf("Enter position : ");
	scanf("%d",&p);
	if(p==1)
	{
		insert_begin();
		return;
	}
	else if(p==s+1)
     {
     	insert_last();
     	return;
	 }
	 else
	 {
	 	struct node *temp=create(),*pr,*t=head;
	 	while(t->next!=NULL)
	 	{
	 		loc++;
	 		if(loc==p)
	 		{
	 			break;
			 }
			 pr=t;
			 t=t->next;
		 }
		 temp->prev=t->prev;
		 temp->next=t;
		 t->prev=temp;
		 pr->next=temp;
	 }
}
void delete_begin()
{
	struct node *temp=head,*t;
	if(head==NULL)
	{
		printf("No elements to delete");
		return;
	}
	else
	{
		head=head->next;
		head->prev=NULL;
		s--;
		free(temp);
	}
}
void delete_last()
{
	struct node *temp=head;
	if(head==NULL)
	{
		printf("No elements to delete");
		return;
	}
	else
	{
		while(temp->next!=NULL)
		{
			temp=temp->next;
		}
		temp->prev->next=NULL;
		s--;
		free(temp);
	}
}
void delete_any()
{
	int p,loc=0;
	printf("Enter position : ");
	scanf("%d",&p);
	if(p==1)
	{
		delete_begin();
		return;
	}
	else if(p==s)
	{
		delete_last();
		return;
	}
	else
	{
		struct node *temp=head,*t;
		while(temp->next!=NULL)
		{
			loc++;
			if(loc==p)
			{
				break;
			}
			t=temp;
			temp=temp->next;
		}
		temp->next->prev=t;
		t->next=temp->next;
		s--;
		free(temp);
	}
}
void display()
{
	struct node *temp=head;
	while(temp!=NULL)
	{
		printf("%d ",temp->data);
		temp=temp->next;
	}
}
void reverse()
{
	struct node *ptr1=head;
	struct node *ptr2=ptr1->next;
	ptr1->next=NULL;
	ptr1->prev=ptr2;
	while(ptr2!=NULL)
	{
		ptr2->prev=ptr2->next;
		ptr2->next=ptr1;
		ptr1=ptr2;
		ptr2=ptr2->prev;
	}
	head=ptr1;
	printf("List is reversed");
}
int main()
{
	int ch;
	printf("----|| MENU ||----\n"
	"1.Insert at begin\n"
	"2.Insert at last\n"
	"3.Insert at any position\n"
	"4.Delete at begin\n"
	"5.Delete at last\n"
	"6.Delete at any position\n"
	"7.Display\n"
	"8.Reverse\n");
	while(1)
	{
		printf("\nEnter your choice : ");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:insert_begin();
			break;
			case 2:insert_last();
			break;
			case 3:insert_any();
			break;
			case 4:delete_begin();
			break;
			case 5:delete_last();
			break;
			case 6:delete_any();
			break;
			case 7:display();
			break;
			case 8:reverse();
			break;
			default:printf("Invalid choice");
			break;
			}}}
