//Stack Program using Array.
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
int stack[10],top=-1;

int push()
{
  	if(top==9)
  	         { printf("\n\nSorry! Your stack is full."); }
    else
    {
    	printf("\nGive me value: ");
    	top=top+1;
    	scanf("%d",&stack[top]);
    }
	return top;
}


int pop()
{
	if(top==-1)
	         { printf("\n\nYour stack is already empty."); }
    else
    {
    	top=top-1;
	}
	return top;
}

void print()
{
	int t=top;
	printf("\n\nYour Stack values...");
	while(t!=-1)
	{
		printf("\nElement[%d] = %d",t,stack[t]);
		t--;
	}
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
		case 1: top=push(); break;
		
		case 2: top=pop(); break;
		
		case 3: print();   break;
	    default : printf("\n\nInvalid Key!");
	}
	printf("\n\n\t\t\tDo you continue? (Y/N)");
    scanf("%s",&ch);
   }while(ch=='y'||ch=='Y');
	return 0;
}
