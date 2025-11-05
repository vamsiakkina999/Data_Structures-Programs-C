#include<stdio.h>
int queue[20],rear=-1,front=-1,x,max,i,c;
void enqueue(int x)
{
	if(front==0 && rear==max-1 || front ==rear+1)
	{
		printf("Queue is full");
		return;
	}
	else if(front ==-1)
	{
		front =0;
		rear=0;
	}
	else
	{
		if(rear==max-1)
		{
			rear=0;
		}
		else
		{
			rear=rear+1;
		}
	}
	queue[rear]=x;
}
void dequeue()
{
	if(front ==-1)
	{
		printf("Queue is empty");
		return;
	}
	else if(front==rear)
	{
		front=rear=-1;
	}
	else
	{
		if(front==max-1)
		{
			front =0;
		}
		else
		{
			front =front+1;
		}
	}
}
void display()
{
	if(front==-1)
	{
		printf("Queue is empty");
		return;
	}
	if(front<=rear)
	{
		printf("Elements are : ");
		for(i=front;i<=rear;i++)
		{
			printf("%d ",queue[i]);
		}
	}
	else{
		for(i=front;i<=max-1;i++)
		{
			printf("%d ",queue[i]);
	}
	for(i=0;i<=rear;i++)
	{
		printf("%d ",queue[i]);
	}
}}
int main()
{
	printf("Enter queue size : ");
	scanf("%d",&max);
	printf("---||MENU||---\n1.Enqueue\n2.Dequeue\n3.Display");
	while(1)
	{
		printf("\nEnter your choice : ");
		scanf("%d",&c);
		switch(c)
		{
			case 1:printf("\nEnter element to enqueue : ");
			scanf("%d",&x);
			enqueue(x);
			break;
			case 2:dequeue();
			break;
			case 3:display();
			break;
		}
	}
}
