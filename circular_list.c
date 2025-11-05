#include<stdio.h>
#include<stdlib.h>
struct node 
{
	int data;
	struct node *next;
};
int s=0;
struct node *head=NULL;
struct node* create()
{
	struct node *newnode=(struct node*)malloc(sizeof(struct node));
	int value;
	printf("Enter data to insert : ");
	scanf("%d",&value);
	newnode->data=value;
	s++;
	return newnode;
}
void insert_begin()
{
	struct node *temp=create(),*t=head;
	if(head==NULL)
	{
		head=temp;
		head->next=head;
		return;
	}
	else
	{
		while(t->next!=head)
		{
			t=t->next;
		}
		temp->next=head;
		t->next=temp;
		head=temp;
	}
}
void insert_last()
{
	struct node *temp=create(),*t=head;
	if(head==NULL)
	{
		head=temp;
		head->next=head;
	}
	else
	{
		while(t->next!=head)
		{
			t=t->next;
		}
		t->next=temp;
		temp->next=head;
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
		struct node *temp=create(),*t=head,*pr;
		while(t->next!=head)
		{
			loc++;
			if(loc==p)
			{
				break;
			}
			pr=t;
			t=t->next;
		}
		temp->next=t;
		pr->next=temp;
	}
}
void delete_begin()
{
	struct node *temp=head,*t=head;
	if(head==NULL)
	{
		printf("No elements to delete");
		return;
	}
	else if(s==1)
	{
		head=NULL;
		s--;
		free(temp);
	}
	else
	{
	     while(t->next!=head)
		 {
		 	t=t->next;
			 }
			 t->next=head->next;
			 head=head->next;
			 s--;
			 free(temp);	
	}
}
void delete_last()
{
	struct node *temp=head,*t;
	if(head==NULL)
	{
		printf("No elements to delete");
		return;
	}
	else if(s==1)
	{
		head=NULL;
		s--;
		free(temp);
	}
	else
	{
		while(temp->next!=head)
		{
			t=temp;
			temp=temp->next;
		}
		t->next=head;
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
		while(temp->next!=head)
		{
			loc++;
			if(loc==p)
			{
				break;
			}
			t=temp;
			temp=temp->next;
		}
		t->next=temp->next;
		s--;
		free(temp);
	}
}
void display()
{
	struct node *temp=head;
	do{
		printf("%d ",temp->data);
		temp=temp->next;
	}while(temp!=head);
}
void reverse()
{
	struct node *curr=head,*prev=NULL,*next;
	do{
		next=curr->next;
		curr->next=prev;
		prev=curr;
		curr=next;
	}while(curr!=head);
	head->next=prev;
	head=prev;
}
int main()
{
	int ch;
	printf("----|| MENU ||----\n1.Insert at begin\n2.Insert at last\n3.Insert at any position\n4.Delete at begin\n5.Delete at last\n6.Delete at any position\n7.Display\n8.Reverse");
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
		default :printf("Invalid choice");
			       break; 
	}
	}}
