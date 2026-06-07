//Operation of doubly linked list.

//fflush(stdin);  ---------> for empty to buffer.
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

struct node{
	struct node *prev;
	int data;
	struct node *next;
};

struct node* Create(struct node *start)
{
  char ch;
 do{
  struct node *ptr=malloc(sizeof(struct node));
  printf("\nGive me value: ");
  scanf("%d",&ptr->data);
  ptr->prev=NULL;
  ptr->next=start;
  start=ptr;
  printf("\nWould you insert one more node. {Y/N} ====== ");
  scanf("%s",&ch);
   }while(ch=='y'||ch=='Y');
  return start;
}

struct node* InsertAtBegin(struct node *start)
{
  if(start!=NULL)
   {	
     struct node *ptr=malloc(sizeof(struct node));
     printf("\nGive me value: ");
     scanf("%d",&ptr->data);
     ptr->prev=NULL;
     ptr->next=start;
     start=ptr;
    }
  else
   {printf("\nYou haven't any node.So this is not better thing.");}
   return start;
}

struct node* InsertAtbetween(struct node *start,int loc)
{
	if(start->next!=NULL)
	  {
	  	struct node *temp=start;
	  	struct node *ptr=malloc(sizeof(struct node));
        printf("\nGive me value: ");
        scanf("%d",&ptr->data);
        while(loc-2>0)
               {temp=temp->next;
			   loc--;}
		ptr->next=temp->next;
		temp->next->prev=ptr;
		ptr->prev=temp;
		temp->next=ptr;
	  }
	else
	    {printf("\nSorry! At least you should have two node.");}
    return start;  
}

struct node* InsertAtlast(struct node *start)
{
	if(start!=NULL)
   {
     struct node *temp=start;
	 while(temp->next!=NULL)
	        {temp=temp->next;}	
     struct node *ptr=malloc(sizeof(struct node));
     printf("\nGive me value: ");
     scanf("%d",&ptr->data);
     ptr->next=NULL;
     ptr->prev=temp;
     temp->next=ptr;
    }
  else
   {printf("\nYou haven't any node.So this is not better thing.");}
   return start;
}

struct node* DleteBegin(struct node *start)
{
	if(start==NULL)
	     {printf("\nYou haven't any node to delete in your linked list.");}
	else
	  {
	  	struct node *temp=start;
	  	start=start->next;
	  	start->prev=NULL;
	  	free(temp);
	  }
	return start;
}

struct node* DleteBetween(struct node *start,int loc)
{
  if(start==NULL)
	     {printf("\nYou haven't any node to delete in your linked list.");}
  else
    {
    	if(loc==1||loc==2)
    	    {printf("\nSorry this is not better thing.");}
    	else
    	{
    	     struct node *temp1=start,*temp2;
    	     while(loc-2>0)
    	         {
    	   	      temp1=temp1->next;
    	   	      loc--;
		         }
		     temp2=temp1->next;
		     temp1->next=temp1->next->next;
		     temp1->next->next->prev=temp1;
		     free(temp2);
	    }
	 }
  return start;	     
}

struct node* DeleteLast(struct node *start)
{
	if(start==NULL)
	    { printf("\nYou haven't any node to delete in your linked list.");}
    else
	  {
	  	struct node *temp=start;
	  	while(temp->next!=NULL)
	  	      {temp=temp->next;}
	  	temp->prev->next=NULL;
	  	free(temp);
	  }
	return start;	    
}

void Traverse(struct node *start)
{
	printf("NULL <-- ");
	while(start!=NULL)
	{
		printf("%d --> ",start->data);
		start=start->next;
	}
	printf("NULL\n");
}

void TraverseIndex(struct node *start)
{  
    int i=0;
	while(start!=NULL)
	{
	  printf("\nElement[%d] = %d \t\t\t\t\tAddress = %u",++i,start->data,&start->data);
	  start=start->next;
	}
}

void Counting(struct node *start)
{
  int i=0;
	while(start!=NULL)
	{
	    i++;
		start=start->next;
	}
	printf("\nTotal %d Element in your Linked List.",i);	
}

void Searching(struct node *start)
{
	int search;
  printf("\nPlease give me value to search in your Linked-List.   : ");
  scanf("%d",&search);
  int i=0,flag=0;
  while(start!=NULL)
  { i++;
    if(search==start->data)
	{
		flag++;
		printf("\nYour searched element is %d with %d position.",search,i);
		break;
	} 
	start=start->next; 	
  }
  if(flag==0)
  {
  	printf("\nSorry !\n\t\t\tYour Element is not found.");
  }	
}

int main()
{
	system("cls");
	int choice,loc;
	struct node *head=NULL;
do{

  printf("\n\nCreation______________________ 1\n");	
  printf("Insertion At Begining_________ 2\n");
  printf("Insertion At Between__________ 3\n");
  printf("Insertion At last_____________ 4\n"); 
  printf("Deletion From Begining________ 5\n");
  printf("Deletion From Between_________ 6\n");     
  printf("Deletion From Last____________ 7\n");
  printf("Traversing____________________ 8\n");
  printf("Printing with Address_________ 9\n");   
  printf("Counting______________________ 10\n"); 
  printf("Searching_____________________ 11\n\n");
  printf("\n\n\t\t\t\tPlease give me choice: ");
  scanf("%d",&choice);
  switch(choice)
  {
  	case 1: head=Create(head);                                       break;
    	        
    case 2: head=InsertAtBegin(head);                                break;
	 		    
    case 3:	printf("\nGive me position: ");
                scanf("%d",&loc);
                head=InsertAtbetween(head,loc);                      break;
 			
    case 4:	head=InsertAtlast(head);                                 break;
				
	case 5:	head=DleteBegin(head);                                   break;
				
	case 6:	printf("\nGive me position: ");
                scanf("%d",&loc);
		        head=DleteBetween(head,loc);                         break;		
			
	case 7:	head=DeleteLast(head);                                   break;
				
	case 8: Traverse(head);                                          break;
	           
	case 9: TraverseIndex(head);                                     break; 
				      
	case 10: Counting(head);                                         break;
	           
	case 11: Searching(head);                                        break;
	             
	default : printf("\nInvalid Key !\n");
  }
  printf("\nDo you continue your process. (Y/N)");
  scanf("%s",&choice);
}while(choice=='Y'||choice=='y');
  return 0;
}
