#include<stdio.h>
#include<stdlib.h>

struct node {
	int data;
	struct node *next;
};

struct node *head = NULL;

struct node *create(int n) {
	struct node *ptr;
	ptr = (struct node*)malloc(sizeof(struct node));
	if(ptr == NULL) {
		printf("Memory not allocated\n");
		return NULL;
	} else {
		ptr->data = n;
		ptr->next = NULL;
		return ptr;
	}
}

void insertb() {
	struct node *ptr;
	int n;
	printf("Enter element: ");
	scanf("%d", &n);
	ptr = create(n);
	if(ptr == NULL)
		return;

	if(head == NULL)
		head = ptr;
	else {
		ptr->next = head;
		head = ptr;
	}
}

void inserte() {
	struct node *ptr, *temp;
	int n;
	printf("Enter element: ");
	scanf("%d", &n);
	ptr = create(n);
	if(ptr == NULL)
		return;

	if(head == NULL)
		head = ptr;
	else {
		temp = head;
		while(temp->next != NULL)
			temp = temp->next;
		temp->next = ptr;
	}
}

void insertp() {
	struct node *ptr, *temp;
	int n, pos, i;
	printf("Enter position: ");
	scanf("%d", &pos);
	if(pos == 0) {
		insertb();
		return;
	}
	printf("Enter element: ");
	scanf("%d", &n);
	ptr = create(n);
	if(ptr == NULL)
		return;

	temp = head;
	for(i = 0; i < pos-1 && temp != NULL; i++)
		temp = temp->next;

	if(temp == NULL) {
		printf("Out of boundary\n");
		return;
	}
	ptr->next = temp->next;
	temp->next = ptr;
}

void delb() {
	struct node *temp;
	if(head == NULL) {
		printf("List is empty\n");
		return;
	}
	temp = head;
	head = head->next;
	printf("Deleted element: %d\n", temp->data);
	free(temp);
}

void dele() {
	struct node *temp, *pre;
	temp = head;
	if(head == NULL) {
		printf("List is empty\n");
		return;
	}
	if(head->next == NULL) {  // Only one element in the list
		printf("Deleted element: %d\n", head->data);
		free(head);
		head = NULL;
		return;
	}
	while(temp->next != NULL) {
		pre = temp;
		temp = temp->next;
	}
	pre->next = NULL;
	printf("Deleted element: %d\n", temp->data);
	free(temp);
}

void delp() {
	if(head == NULL) {
		printf("List is empty\n");
		return;
	}

	int pos, i;
	struct node *pre, *temp;
	printf("Enter position: ");
	scanf("%d", &pos);

	if(pos == 0) {
		delb();
		return;
	}
	temp = head;
	for(i = 0; i < pos && temp != NULL; i++) {
		pre = temp;
		temp = temp->next;
	}

	if(temp == NULL) {
		printf("Out of boundary\n");
		return;
	}
	pre->next = temp->next;
	printf("Deleted: %d\n", temp->data);
	free(temp);
}

void display() {
	struct node *temp;
	temp = head;
	if(head == NULL) {
		printf("List is empty\n");
		return;
	}
	printf("Your list is: ");
	while(temp != NULL) {
		printf("%d -> ", temp->data);
		temp = temp->next;
	}
	printf("NULL\n");
}

int main() {
	int choice;
	while(1) {
		printf("1. Insert at beginning\n2. Insert at end\n3. Insert at position\n");
		printf("4. Delete from beginning\n5. Delete from end\n6. Delete from position\n7. Display\n8. Exit\n");
		printf("Enter choice: ");
		scanf("%d", &choice);
		switch(choice) {
			case 1:
				insertb();
				break;
			case 2:
				inserte();
				break;
			case 3:
				insertp();
				break;
			case 4:
				delb();
				break;
			case 5:
				dele();
				break;
			case 6:
				delp();
				break;
			case 7:
				display();
				break;
			case 8:
				exit(0);
			default:
				printf("Invalid choice\n");
				break;
		}
	}
	return 0;
}

