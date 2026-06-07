//Simple Queue Operation with the help of Array.
#include<stdio.h>
#include<conio.h>
int rear=-1,front=-1,queue[6];
void enqueue();
void dequeue();
void traverse();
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
    	case 1: enqueue(); break;
    	
    	case 2: dequeue(); break;
    	
    	case 3: traverse(); break;
    	
    	default: printf("\n\nInvalid Key!");
	}
	printf("\n\n\t\t\t\tDo you continue? (Y/N)");
	scanf("%s",&ch);
    }while(ch=='Y'||ch=='y');
    
    getch();
    
}

    void enqueue()
{
	if(rear==-1||front==-1)
	  {
	  	 printf("\n\nGive the value: ");
	  	 rear=front=0;
	  	 scanf("%d",&queue[rear]);
	  }
	else if(rear==5)
	{
		printf("\n\nQueue is full.");
	}
	else
	{
		printf("\n\nGive the value: ");
		rear++;
		scanf("%d",&queue[rear]);
	}
}

void dequeue()
{
	if(rear==-1||front==-1)
	{
		printf("\n\nQueue is empty.");
	}
	else if(rear==front)
	{
		front=rear=-1;
	}
	else
	{
		front++;
	}
}

void traverse()
{
    int temp=front;
	printf("\n\nYour Queue Element...\n");
	while(temp<=rear)
	{
	printf("%d\t",queue[temp]);
	temp++;
    }
    printf("\nFront[%d]--> %d\t\tRear[%d]--> %d",front,queue[front],rear,queue[rear]);
}

