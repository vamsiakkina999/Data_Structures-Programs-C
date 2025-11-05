#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *link;
};
void Display(struct node **head)
{
	struct node *p=*head;
	printf("Elements are : ");
	while(p!=NULL)
	{
		printf("%d ",p->data);
		p=p->link;
	}
}
void In_begin(struct node **head)
{
	struct node *temp=(struct node*)malloc(sizeof(struct node));
	int value;
	printf("Enter value : ");
	scanf("%d",&value);
	temp->data=value;
	temp->link=NULL;
	struct node *p=*head;
	if(p==NULL)
	{
		*head=temp;
		printf("Value inserted at begin successfully");
	}else
	{
		temp->link=*head;
		*head=temp;
		printf("Value inserted at begin successfully");
	}	
}   
void In_last(struct node **head)
{
	struct node *temp=(struct node*)malloc(sizeof(struct node));
	int value;
	printf("Enter value : ");
	scanf("%d",&value);
	temp->data=value;
	temp->link=NULL;
	struct node *p=*head;
	if(p==NULL)
	{
		*head=temp;
		printf("Value inserted at last successfully");
	}
	else
	{
		while(p->link!=NULL)
		{
			p=p->link;
		}
		p->link=temp;
		printf("Value inserted at last successfully");
	}
}
void In_pos(struct node **head)
{
	int c=2,position,value;
	printf("Enter position : ");
	scanf("%d",&position);
	printf("Enter value : ");
	scanf("%d",&value);
	struct node *p=*head;
	if(p==NULL)
		{
			printf("Invalid position");
		}
	else if(position ==1)
		{
			struct node *temp=(struct node*)malloc(sizeof(struct node));
			temp->data=value;
			temp->link=NULL;
	        temp->link=*head;
	        *head=temp;
	        printf("Value inserted at position 1 successfully");
	        return;
		}
	while(p!=NULL)
	{
		if(c==position)
		{
			break;
		}
		p=p->link;
		c++;
	}
			struct node *temp=(struct node*)malloc(sizeof(struct node));
			temp->data=value;
			temp->link=p->link;
			p->link=temp;
			printf("Value inserted at position %d successfully",position);		
}
void Del_begin(struct node **head)
{
	if(*head==NULL)
	{
		printf("List is already empty");
	}
	else {
		struct node *temp=*head;
		*head=(*head)->link;
		free(temp);
		temp=NULL;
		printf("Element deleted at begin successfully");
	}
}
void Del_last(struct node **head)
{
	if(*head==NULL)
	{
	   	printf("List is already empty");	
	}
	else if((*head)->link==NULL)
	{
		free(*head);
		*head=NULL;
		printf("Element deleted at last successfully");
	}
	else
	{
		struct node *temp1=*head;
		struct node *temp2=*head;
		while(temp1->link!=NULL)
		{
			temp2=temp1;
			temp1=temp1->link;
		}
		temp2->link=NULL;
		free(temp1);
		temp1=NULL;
		printf("Element deleted at last successfully");
	}
}
void Del_pos(struct node **head)
{
	int position;
	printf("Enter position : ");
	scanf("%d",&position);
	int op=position;
	struct node *current=*head;
	struct node *previous=*head;
	if(position==1)
	{
		*head=current->link;
		free(current);
		current=NULL;
		printf("Element deleted at position 1 successfully");
	}
	else
	{
		while(position!=1)
		{
			previous=current;
			current=current->link;
			position--;
		}
		previous->link=current->link;
		free(current);
		current=NULL;
		printf("Element deleted at position %d successfully",op);
	}
}
void Reverse(struct node **head)
{
    struct node *prev = NULL;
    struct node *current = *head;
    struct node *next = NULL;

    while (current != NULL)
    {
        next = current->link;
        current->link = prev;
        prev = current;
        current = next;
    }

    *head = prev;
    printf("Linked list reversed successfully");
}
	int main()
{
	struct node *head=NULL;
	printf("\n|| MENU ||\n1.Insert at begin\n2.Insert at any position\n3.Insert at last\n4.Delete at begin\n5.Delete at any position\n6.Delete at last\n7.Reverse linked list\n8.Display");
	while(1)
	{
	int choice;
	printf("\nEnter your choice : ");
	scanf("%d",&choice);
	if(choice==1)
	{
	    In_begin(&head);	
	}
	else if(choice==2)
	{
		In_pos(&head);
	}
	if (choice==3)
	{
		In_last(&head);
	}
	else if(choice==4)
	{
		Del_begin(&head);
	}
	else if(choice==5)
	{
		Del_pos(&head);
	}
	else if(choice==6)
	{
		Del_last(&head);
	}
	else if(choice==7)
    {
    Reverse(&head);
    }
	else if(choice==8)
	{
		Display(&head);
	}		
	 }
	}
