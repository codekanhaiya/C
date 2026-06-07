//Stack Operation with the help of Linked List.
#include<stdio.h>
#include<conio.h> 
#include<stdlib.h>
struct node{
	int data;
	struct node *next;
} *top=NULL;

void push()
{	
	struct node *ptr=malloc(sizeof(struct node));
	printf("\nGive me value: ");
	scanf("%d",&ptr->data);
	ptr->next=NULL;
	if(top==NULL)
	       { top=ptr; }
	else
	{
	   ptr->next=top;
	   top=ptr;
	}
  
  
}

void pop()
{
	if(top==NULL)
	      { printf("\nYour Stack is already empty."); }
	else
	{
		struct node *ptr=top;
		top=top->next;
		free(ptr);
	}
	

}

void print()
{
	printf("\nYour Stack Elements...\n");
	struct node *temp=top;
	while(temp!=NULL)
	{
		printf("\n%d",temp->data);
		temp=temp->next;
	}
	printf("\t\t\t\t %d is pointed by 'Top'",top->data);
}

int main()
{
	int ch;
  do{	
	 int choice;
	printf("\n\nPush Operation ______ 1\n");
	printf("Pop Operation _______ 2\n");
	printf("Traverse Operation __ 3\n\n");
	printf("Please enter your choice: ");
	scanf("%d",&choice);
	
	switch(choice)
	{
		case 1: push(); break;
		
		case 2: pop(); break;
		
		case 3: print();   break;
	    default : printf("\n\nInvalid Key!");
	}
	printf("\n\n\t\t\tDo you continue? (Y/N)");
    scanf("%s",&ch);
   }while(ch=='y'||ch=='Y');
   
	return 0;
}
