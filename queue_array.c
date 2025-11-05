#include<stdio.h>
void enqueue(int);
void dequeue();
void display();
int front=-1;
int rear=-1;
int a[10],n,c;
void enqueue(int x)
{
	if(rear==n-1)
	{
		printf("Queue is full");
		return;
	}
	else if(front==-1 && rear==-1)
	{
	    rear=rear+1;
	    front = 0;
	}
	else
	{
		rear=rear+1;
	}
	a[rear]=x;
}
void display()
{
	int i;
	if(front==-1 || front > rear)
	{
		printf("No elements to display");
		return;
	}
	for(i=front;i<=rear;i++)
	{
		printf("%d ",a[i]);
	}
}
void dequeue()
{
	if(front==-1 || front > rear)
	{
		printf("No elements to dequeue\n");
		return;
	}
	else
	{
		printf("Dequeued element: %d\n", a[front]);
		front = front + 1;
		if (front > rear) {
			front = rear = -1; 
		}
	}
}
int main()
{   
    int x;
    printf("Enter size of queue : ");
    scanf("%d",&n);
	printf("\n|| MENU ||\n1.Enqueue\n2.Dequeue\n3.Display\n");
	while(1)
	{
		printf("\nEnter your choice : ");
		scanf("%d",&c);
		switch(c)
		{
			case 1:
		           printf("Enter the element to enqueue : ");
		           scanf("%d",&x);
		           enqueue(x);
			       break;
			case 2:dequeue();
		           break;
			case 3:display();
		           break;
			default:printf("Please choose valid option");
			       break;       
		}
	}	
}
