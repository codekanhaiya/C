// Binary Search Operation.
#include<stdio.h>
#include<conio.h>
#define max 10
void main()
{
	int arr[max]={2,4,6,8,9,10,13,14,15,16};//only for sorted array.
	int i,high=max-1,low=0,mid=0,value;
	printf("Give the value to find that position: ");
	scanf("%d",&value);
	do{
	mid=(high+low)/2;
	if(value==arr[mid])
	{
		printf("\n\nElement[%d] = %d",mid+1,value);
		break;
	}
	else if(value<=arr[mid])
	{
		high=mid-1;
	}
	else
	{ low=mid+1 ;}
}while(low<=high);
if (low>high)
   printf("\n Sorry!");
   getch();
	    
		
				
}
