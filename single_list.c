#include<stdio.h>
#include<stdlib.h>
struct node *head=NULL;
int s=0;
struct node 
{
	int data;
	struct node *next;
};
struct node* create()
{
	struct node *newnode=(struct node*)malloc(sizeof(struct node));
	int value;
	printf("Enter data to insert : ");
	scanf("%d",&value);
	newnode->data=value;
	newnode->next=NULL;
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
	}
	else if(p==s+1)
	{
		insert_last();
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
		temp->next=t;
		pr->next=temp;	
	}
}
void delete_begin()
{
	if(head==NULL)
	{
		printf("No elements to delete");
	}
	else
	{
		struct node *temp=head;
		head=temp->next;
		free(temp);
		s--;
	}
}
void delete_last()
{
	if(head==NULL)
	{
		printf("No elements to delete");
	}
	else if(head->next==NULL)
	{
		free(head);
		head=NULL;
	}
	else
	{
		struct node *temp=head,*t;
		while(temp->next!=NULL)
		{
			t=temp;
			temp=temp->next;
		}
		t->next=NULL;
		free(temp);
		s--;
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
	}
	else if(p==s)
	{
		delete_last();
	}
	else if(p>s)
	{
		printf("Invalid position");
	}
	else
	{
		struct node *temp=head,*prev;
		while(temp->next!=NULL)
		{
			loc++;
			if(loc==p)
			{
				break;
			}
			prev=temp;
			temp=temp->next;
		}
		prev->next=temp->next;
		free(temp);
		s--;
	}}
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
	struct node *curr=head,*prev=NULL,*next;
	while(curr!=NULL)
	{
		next=curr->next;
		curr->next=prev;
		prev=curr;
		curr=next;
	}
	head=prev;
	printf("List is reversed");
}
int main()
{
	int ch;
	printf("-----|| MENU ||-----\n1.Insert at begin\n2.Insert at last\n3.Insert at any position\n4.Delete at begin\n5.Delete at last\n6.Delete at any position\n7.Display\n8.Reverse");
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
	}
}
