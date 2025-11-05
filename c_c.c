#include<stdio.h>
#include<stdlib.h>

struct node {
	int data;
	struct node *link;
};

void Display(struct node **head) {
	struct node *p = *head;
	if (p == NULL) {
		printf("List is empty");
		return;
	}
	printf("Elements are : ");
	do {
		printf("%d ", p->data);
		p = p->link;
	} while (p != *head);
}

void In_begin(struct node **head) {
	struct node *temp = (struct node*)malloc(sizeof(struct node));
	int value;
	printf("Enter value : ");
	scanf("%d", &value);
	temp->data = value;

	if (*head == NULL) {
		temp->link = temp;
		*head = temp;
	} else {
		struct node *p = *head;
		while (p->link != *head)
			p = p->link;
		temp->link = *head;
		p->link = temp;
		*head = temp;
	}
	printf("Value inserted at begin successfully");
}

void In_last(struct node **head) {
	struct node *temp = (struct node*)malloc(sizeof(struct node));
	int value;
	printf("Enter value : ");
	scanf("%d", &value);
	temp->data = value;

	if (*head == NULL) {
		temp->link = temp;
		*head = temp;
	} else {
		struct node *p = *head;
		while (p->link != *head)
			p = p->link;
		p->link = temp;
		temp->link = *head;
	}
	printf("Value inserted at last successfully");
}

void In_pos(struct node **head) {
	int c = 2, position, value;
	printf("Enter position : ");
	scanf("%d", &position);
	printf("Enter value : ");
	scanf("%d", &value);

	if (position == 1) {
		In_begin(head);
		printf("Value inserted at position 1 successfully");
		return;
	}

	if (*head == NULL) {
		printf("Invalid position");
		return;
	}

	struct node *p = *head;
	while (c < position && p->link != *head) {
		p = p->link;
		c++;
	}

	if (c != position) {
		printf("Invalid position");
		return;
	}

	struct node *temp = (struct node*)malloc(sizeof(struct node));
	temp->data = value;
	temp->link = p->link;
	p->link = temp;
	printf("Value inserted at position %d successfully", position);
}

void Del_begin(struct node **head) {
	if (*head == NULL) {
		printf("List is already empty");
		return;
	}

	struct node *p = *head;

	if (p->link == *head) {
		free(p);
		*head = NULL;
	} else {
		struct node *last = *head;
		while (last->link != *head)
			last = last->link;
		last->link = (*head)->link;
		*head = (*head)->link;
		free(p);
	}
	printf("Element deleted at begin successfully");
}

void Del_last(struct node **head) {
	if (*head == NULL) {
		printf("List is already empty");
		return;
	}

	struct node *temp1 = *head;

	if (temp1->link == *head) {
		free(*head);
		*head = NULL;
	} else {
		struct node *temp2 = NULL;
		while (temp1->link != *head) {
			temp2 = temp1;
			temp1 = temp1->link;
		}
		temp2->link = *head;
		free(temp1);
	}
	printf("Element deleted at last successfully");
}

void Del_pos(struct node **head) {
	int position;
	printf("Enter position : ");
	scanf("%d", &position);
	int op = position;

	if (*head == NULL) {
		printf("List is already empty");
		return;
	}

	if (position == 1) {
		Del_begin(head);
		printf("Element deleted at position 1 successfully");
		return;
	}

	struct node *current = *head;
	struct node *previous = NULL;
	while (position != 1 && current->link != *head) {
		previous = current;
		current = current->link;
		position--;
	}

	if (position != 1) {
		printf("Invalid position");
		return;
	}

	previous->link = current->link;
	free(current);
	printf("Element deleted at position %d successfully", op);
}
int main() {
	struct node *head = NULL;
	printf("\n|| MENU ||\n1.Insert at begin\n2.Insert at any position\n3.Insert at last\n4.Delete at begin\n5.Delete at any position\n6.Delete at last\n7.Reverse linked list\n8.Display");

	while (1) {
		int choice;
		printf("\nEnter your choice : ");
		scanf("%d", &choice);

		if (choice == 1) {
			In_begin(&head);
		} else if (choice == 2) {
			In_pos(&head);
		}

		if (choice == 3) {
			In_last(&head);
		} else if (choice == 4) {
			Del_begin(&head);
		} else if (choice == 5) {
			Del_pos(&head);
		} else if (choice == 6) {
			Del_last(&head);
		} 
		 else if (choice == 8) {
			Display(&head);
		}
	}
}
