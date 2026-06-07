//Simple Queue operation with the help of Linked List.
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *next;
} *Front=NULL,*Rear=NULL;

void Enqueue()
{
	printf("\n\nGive the value: ");
    struct node *ptr=malloc(sizeof(struct node));
    scanf("%d",&ptr->data);
    ptr->next=NULL;
	if(Rear==NULL||Front==NULL)
	  {Rear=Front=ptr;}
	else
	{Rear->next=ptr;
	Rear=ptr;}
}

void Dequeue()
{
	if(Rear==NULL||Front==NULL)
	{printf("\n\nQueue is empty.");}
	else
	{
		struct node *temp=Front;
		Front=Front->next;
		free(temp);
	}
}

void Traverse()
{
  struct node *ptr=Front;	
  printf("\n\nYour Queue Elements...\n");
  while(ptr!=NULL)
  {
  	printf("%d\t",ptr->data);
  	ptr=ptr->next;
  }   
  printf("\nFront--> %d\t\tRear--> %d",Front->data,Rear->data);
}

void main()
{
	char ch;
 do{
	int choice;
	printf("\n\nENQUEUE Operation ____ 1\n");
	printf("DEQUEUE Operation ____ 2\n");
	printf("TRAVERSE Operation ___ 3\n\n");
	printf("Your choice: ");
	scanf("%d",&choice);
    
    switch(choice)
    {
    	case 1: Enqueue(); break;
    	
    	case 2: Dequeue(); break;
    	
    	case 3: Traverse(); break;
    	
    	default: printf("\n\nInvalid Key!");
	}
	printf("\n\n\t\t\t\tDo you continue? (Y/N)");
	scanf("%s",&ch);
    }while(ch=='Y'||ch=='y');
}
