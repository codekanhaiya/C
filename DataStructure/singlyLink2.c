//Operation of singly Linked list.
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *link;
}*head=NULL; 
  char ch;

struct node* Create(struct node *first)
{
 do{
   struct node *ptr=malloc(sizeof(struct node));
  printf("\nGive the value: ");
  scanf("%d",&ptr->data);
  ptr->link=first;
  first=ptr;
  printf("\nWould you continue (Y/N).");
  scanf("%s",&ch);
  }while(ch=='y'||ch=='Y');
   return first;
}

struct node* InsertAtBegin(struct node *first)
{
    if(first!=NULL)
		{
			struct node *ptr=malloc(sizeof(struct node));
			printf("\nGive the value: ");
			scanf("%d",&ptr->data);
			ptr->link=first;
			first=ptr;
		}
		else
		{printf("\nYour linked list has no node.");}
		return first;
}

struct node* InsertAtbetween(struct node *first,int pos)
{
	if(first->link!=NULL)
	{
		struct node *temp=first;
		struct node *ptr=malloc(sizeof(struct node));
			printf("\nGive the value: ");
			scanf("%d",&ptr->data);
		while(pos-2>0)
		{
			temp=temp->link;
			pos--;
		}
		ptr->link=temp->link;
		temp->link=ptr;
	}
	else
		{printf("\nYour linked list has only one node.");}
		return first;
	
}

struct node* InsertAtlast(struct node *first)
{
	if(first!=NULL)
	{
        struct node *temp=first;
		struct node *ptr=malloc(sizeof(struct node));
			printf("\nGive the value: ");
			scanf("%d",&ptr->data);
		while(temp->link!=NULL)
		            {temp=temp->link;}
		ptr->link=temp->link;
		temp->link=ptr;
	}
	else
	  {printf("\nYour linked list has no node.");}
	  return first;
}

struct node* DleteBegin(struct node *first)
{
	struct node *ptr;
	if(first==NULL)
	{printf("\nYour linked list is already empty.");}
    else
      {
        ptr=first->link;
      	free(first);
	  }
	return ptr;  	
}

struct node* DleteBetween(struct node *first,int pos)
{
  if(first->link!=NULL)
	{
		struct node *temp=first;
		while(pos-2>0)
		{
			temp=temp->link;
			pos--;
		}
		struct node *ptr=temp->link;
		temp->link=temp->link->link;
		free(ptr);
	}
	else
		{printf("\nYour linked list has only one node.");}
		return first;
}

struct node* DeleteLast(struct node *first)
{
   struct node *ptr;
	if(first==NULL)
	{printf("\nYour linked list is already empty.");}
    else
      {
    	     if(first->link!=NULL)
	           {
                struct node *temp=first;
                while(temp->link->link!=NULL)
                    {
       	             temp=temp->link;
	                }
	            ptr=temp->link;
	            temp->link=NULL;
	            free(ptr);
	           }
	         else
	            { 
	             ptr=first;
	             first=NULL;
	             free(ptr);
	            }
      }
	return first;  		
}
 
void Traverse(struct node *start)
{
	while(start!=NULL)
	{
		printf("%d --> ",start->data);
		start=start->link;
	}
	printf("NULL\n");
}

void TraverseIndex(struct node *start)
{  
    int i=0;
	while(start!=NULL)
	{
	  printf("\nElement[%d] = %d \t\t\t\t\tAddress = %u",++i,start->data,&start->data);
	  start=start->link;
	}
}

void Counting(struct node *start)
{
  int i=0;
	while(start!=NULL)
	{
	    i++;
		start=start->link;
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
	start=start->link; 	
  }
  if(flag==0)
  {
  	printf("\nSorry !\n\t\t\tYour Element is not found.");
  }	
}

int main()
{
	char choice;
	int option,loc;
 do
   {	

	printf("\n\nFor creation press:  1\n");
	printf("For Insertion At begining press:  2\n");
	printf("For Insertion At between press:  3\n");
	printf("For Insertion At last press:  4\n");
	printf("For Deletetion From begining press:  5\n");
	printf("For Deletion From between press:  6\n");
	printf("For Deletion From last press:  7\n");
	printf("For Traversing press:  8\n");
	printf("For Traversing with Index press:  9\n");
	printf("For Counting press:  10\n");
	printf("For Searching press:  11\n\n");
    scanf("%d",&option);
    switch(option)
    
    {
    	case 1: head=Create(head);
    	        break;
    	        
    	case 2: head=InsertAtBegin(head);
			    break;
	 		    
        case 3:	printf("\nGive me position: ");
                scanf("%d",&loc);
                head=InsertAtbetween(head,loc);
				break;
 			
		case 4:	head=InsertAtlast(head);
				break;
				
	    case 5:	head=DleteBegin(head);
				break;
				
	    case 6:	printf("\nGive me position: ");
                scanf("%d",&loc);
		        head=DleteBetween(head,loc);
				break;		
			
	    case 7:	head=DeleteLast(head);
				break;
				
	    case 8: Traverse(head);
	            break;
	           
	    case 9: TraverseIndex(head);
	            break; 
				      
	    case 10: Counting(head);
	             break;
	           
	    case 11: Searching(head);
	             break;
	             
	    default : printf("\nInvalid Key !\n");
	}
	printf("\nDo you continue your process. (Y/N)");
	scanf("%s",&choice);
		
}while(choice=='Y'||choice=='y');
	return 0;
}
