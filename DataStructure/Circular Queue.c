//Operation of the Circular Queue with the help of Array.
#include<stdio.h>
#include<conio.h>
#define max 5
int queue[max],front=-1,rear=-1;

void Insert()
{
	if((front==0&&rear==max-1)||(front==rear+1))
	{ printf("\n\nQueue is Full.");	}
	else if(front==-1||rear==-1)
	{
		front=rear=0;
		printf("\n\nGive your data: ");
		scanf("%d",&queue[front]);
	}
	else if(rear==max-1&&front!=0)
	{
		rear=0;
		printf("\n\nGive your data: ");
		scanf("%d",&queue[rear]);
	}
	else
	{
		rear++;
		printf("\n\nGive your data: ");
		scanf("%d",&queue[rear]);
	}
}

void Delete()
{
   if(front==-1||rear==-1)
   { printf("\n\nQueue is empty."); }
   else if(front==max-1)
   { front=0; }
   else if(front==rear)
   { front=rear=-1;}
   else
   { front=front+1; }
}

void Print()
{
	int i;
	printf("\n\nYour Queue data...\n");
	if(front<=rear)
	{
		for(i=front;i<=rear;i++)
		{
		printf("%d\t",queue[i]);
	    }
	}
	else
	{
		for(i=front;i<max;i++)
		{
			printf("%d\t",queue[i]);
		}
		for(i=0;i<=rear;i++)
		{
			printf("%d\t",queue[i]);
		}
	}
	printf("\nFront[%d]--> %d \t Rear[%d]--> %d",front,queue[front],rear,queue[rear]);
}

void main()
{
	char ch;
  do
  {	
	int choice;
	printf("\n\nEnqueue Operation ____1\n");
	printf("Dequeue Operation ____2\n");
	printf("Traverse Operation ___3\n\n");
	printf("Please Give me your Choice: ");
	scanf("%d",&choice);
	switch(choice)
	{
		case 1: Insert();  break;
		
		case 2: Delete();  break;
		
		case 3: Print();   break;
		
		default: printf("\nInvalid Key!");
	}
	printf("\n\n\t\t\tDo You Continue? (Y/N) ");
	scanf("%s",&ch);
    }while(ch=='Y'||ch=='y');
 } 
