//Stack using Linked List

#include<stdio.h>
#include<stdlib.h>

struct Node{
	int data;
	struct Node *next;
}*top=NULL;

struct Node* createNewNode(){
	struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
	printf("\nEnter Value: ");
	scanf("%d",&newNode->data);
	newNode->next=NULL;
	return newNode;
}

void push(){
	struct Node *temp=createNewNode();
	if(top==NULL){
		top=temp;
	}else{
		temp->next=top;
		top=temp;
	}
}

void pop(){
		if(top==NULL){
			printf("\nStack Underflow!\n");
		}else{
			struct Node *temp=top;
			top=top->next;
			free(temp);
		}
}

void trav(){
		printf("\nYour Stack:-\n");
		printf("Top -> ");
		struct Node *temp=top;
		while(temp!=NULL){
			printf("\n\t%d",temp->data);
			temp=temp->next;
		}
}

int main(){
	
	int opt;
	while(1){
		printf("\n\n________________\n");
		printf("Push-----------1\n");
		printf("Pop------------2\n");
		printf("Traverse-------3\n");
		printf("Exit-----------0\n");
		printf("________________\n");
		printf("Choose option: ");
		scanf("%d",&opt);
		switch(opt){
			case 1: push();
					break;
			case 2: pop();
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
