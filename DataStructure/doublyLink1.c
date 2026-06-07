// Doubly Linked List

#include<stdio.h>
#include<stdlib.h>

struct Node{
	int data;
	struct Node *prev;
	struct Node *next;
};

struct Node *head=NULL;

struct Node* newNodeCreate(){
	struct Node *node = (struct Node*)malloc(sizeof(struct Node));
	printf("\nGive node value: ");
	scanf("%d",&node->data);
	node->prev=NULL;
	node->next=NULL;
	return node;
}

int create(){
	if(head==NULL){
		head=newNodeCreate();
		printf("\nNew Node created!\n");
	}else{
		printf("One node Linked-List created!\n\n");
	}
return 0;
}

int insertS(){
	if(head!=NULL){
		struct Node *temp;
		temp = newNodeCreate();
		temp->next=head;
		head->prev=temp;
		head=temp;
	}else{
		printf("\nYou must have at least one node Linked-List!\n\n");
	}
	
	return 0;	
}

int insertP(){
	if(head!=NULL){
		int pos;
		printf("\nGive Position: ");
		scanf("%d",&pos);
		struct Node *temp = head,*ptr;
		while(pos-2>0){
			temp=temp->next;
			pos--;
		}
		ptr = newNodeCreate();
		ptr->next=temp->next;
		temp->next=ptr;
		ptr->prev=temp;
		temp->next->prev=ptr;
		printf("\nNode Inserted!\n\n");
	}else{
		printf("\nYou must have at least one node Linked-List!\n\n");
	}
	return 0;
}

int insertL(){
	
	if(head!=NULL){
		struct Node *temp=head;
		while(temp->next!=NULL){
			temp=temp->next;
		}
		temp->next = newNodeCreate();
		temp->next->prev=temp;
		
	}else{
		printf("\nYou must have at least one node Linked-List!\n\n");
	}
	
	return 0;
}

int deleteS(){
	if(head==NULL){
		printf("\nNo any Linked-List!\n\n");
	}else{
		struct Node *temp=head;
		head=head->next;
		head->prev=NULL;
		free(temp);
	}
	return 0;
}

int deleteP(){
	if(head==NULL){
		printf("\nNo any Linked-List!\n\n");
	}else{
		struct Node *temp=head,*ptr;
		int pos;
		printf("\nGive Position: ");
		scanf("%d",&pos);
		while(pos-2>0){
			temp=temp->next;
			pos--;
		}
		ptr=temp->next;
		temp->next=ptr->next;
		ptr->next->prev=temp;
		free(ptr);
	}
	return 0;
}

int deleteL(){
	if(head==NULL){
		printf("\nNo any Linked-List!\n\n");
	}else{
		struct Node *temp = head,*ptr;
		while(temp->next->next!=NULL){
			temp=temp->next;
		}
		ptr=temp->next;
		temp->next=NULL;
		free(ptr);
	}
	return 0;
}

int update(){
	
	if(head==NULL){
		printf("\nNo any Linked-List!\n\n");
	}else{
		struct Node *temp=head,*ptr;
		int pos;
		printf("\nGive Position: ");
		scanf("%d",&pos);
		while(pos-1>0){
			temp=temp->next;
			pos--;
		}
			printf("\nGive new value: ");
			scanf("%d",&temp->data);
	}
	
	return 0;
}

int traverse(){
	printf("\nYour Singly Linked-List: NULL");
	struct Node *temp = head;
	while(temp!=NULL){
		printf(" <-> %d <-> ",temp->data);
		temp=temp->next;
	}
	printf("NULL\n\n");
	free(temp);
return 0;
}

int main(){
	
	int opt;
	
	while(1){
		printf("\nCreation-------------------1");
		printf("\nInsertion at start---------2");
		printf("\nInsertion at position------3");
		printf("\nInsertion at last----------4");
		printf("\nDeletion from start--------5");
		printf("\nDeletion from position-----6");
		printf("\nDeletion from last---------7");
		printf("\nUpdation-------------------8");
		printf("\nTraversing-----------------9");
		printf("\nExit-----------------------0");
		printf("\n_____________________________");
		printf("\nChoose Option: ");
		scanf("%d",&opt);
		printf("______________________________\n\n");
		
		switch(opt){
		case 1: create();
				break;
		case 2: insertS();
				break;
		case 3: insertP();
				break;
		case 4: insertL();
				break;
		case 5: deleteS();
				break;
		case 6: deleteP();
				break;
		case 7: deleteL();
				break;
		case 8: update();
				break;
		case 9: traverse();
				break;
		case 0: exit(1);
				break;
		default: printf("\nInvalid Key!");
		}
	
	}
	
	
	return 0;
}
