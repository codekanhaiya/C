// Queue using Linked List 

#include<stdio.h>
#include<stdlib.h>

struct Node{
	int data;
	struct Node *next;
}*front=NULL, *rear=NULL;

struct Node* createNewNode(){
	struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
	printf("\nEnter Value: ");
	scanf("%d",&newNode->data);
	newNode->next=NULL;
	return newNode;
}

void enqueue(){
	if(front==NULL){
		front=createNewNode();
		rear=front;
	}else{
		rear->next=createNewNode();
		rear=rear->next;
	}
}

void dequeue(){
	if(front==NULL){
		printf("\nQueue underflow!\n");
	}else if(front==rear){
		struct Node *temp = front;
		free(temp);
		front=rear=NULL;
	}else{
		struct Node *temp = front;
		front=front->next;
		free(temp);
	}
}

void trav(){
	printf("\nYour Queue:-\n");
	printf("Front ->");
	struct Node *temp=front;
	while(temp!=NULL){
		printf(" %d ",temp->data);
		temp=temp->next;
	}
	
	printf("<- Rear");
}

int main(){
	
	int opt;
	while(1){
		printf("\n\n____________________\n");
		printf("Enqueue------------1\n");
		printf("Dequeue------------2\n");
		printf("Traverse-----------3\n");
		printf("Exit---------------0\n");
		printf("___________________\n");
		printf("Choose option: ");
		scanf("%d",&opt);
		switch(opt){
			case 1: enqueue();
					break;
			case 2: dequeue();
					break;
			case 3: trav();
					break;
			case 0: exit(1);
					break;
			default: printf("\nInvalid option!\n");
		}
	}
	return 0;
}
