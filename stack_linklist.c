#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *link;
};
struct node *top = NULL;
void push() {
    int value;
    struct node *newNode = (struct node *)malloc(sizeof(struct node));

    if (newNode == NULL) {
        printf("Memory allocation failed. Stack overflow.\n");
        return;
    }
    printf("Enter value to push: ");
    scanf("%d", &value);
    newNode->data = value;
    newNode->link = top;
    top = newNode;
    printf("Value %d pushed to stack.\n", value);
}
void pop() {
    if (top == NULL) {
        printf("Stack underflow. Nothing to pop.\n");
        return;
    }

    struct node *temp = top;
    printf("Popped value: %d\n", temp->data);
    top = top->link;
    free(temp);
}
void display() {
    if (top == NULL) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack contents (top to bottom): ");
    struct node *temp = top;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->link;
    }
    printf("\n");
}
int peek()
{
	if(top==NULL)
	{
		printf("Stack is empty");
	}
	else
	{
		return top->data;
	}
}
int main() {
    int choice,v;
    printf("\n|| MENU ||\n1. PUSH\n2. POP\n3. PEEK\n4.Display\n5. EXIT\n");
    while (1) {
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                push();
                break;
            case 2:
                pop();
                break;
            case 3:
                v=peek();
                printf("\nTop element is : %d",top->data);
                break;
            case 4:
            	display();
            	break;
            case 5:
                printf("Exiting program.\n");
                exit(0);
            default:
                printf("Please choose a valid option.\n");
        }
    }
    return 0;
}
