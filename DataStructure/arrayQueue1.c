// Queue using Array 

#include<stdio.h>
#include<stdlib.h>

#define MAX 5
int queue[MAX]={-1,-1,-1,-1,-1},front=-1,rear=-1;

void enqueue(){
	if(rear==MAX-1){
		printf("\nQueue Overflow!\n");
	}else if(front==-1&&rear==-1){
		front=rear=0;
		printf("\nEnter Value: ");
		scanf("%d",&queue[rear]);
	}
	else{
		printf("\nEnter Value: ");
		rear++;
		scanf("%d",&queue[rear]);
	}
}

void dequeue(){
	if(front==-1){
		printf("\nQueue Underflow!\n");
	}else if(front==MAX-1){
		queue[front]=-1;
		front=rear=-1;
	}else{
		queue[front]=-1;
		front++;
	}
}

void trav(){
	printf("\nYour Queue:-\n");
	printf("Front ->");
	int i;
	for(i=0;i<MAX;i++){
		printf(" %d ",queue[i]);
	}
	printf("<- Rear");
}

int main(){
	
	int opt;
	while(1){
		printf("\n\n____________________\n");
		printf("Enqueue------------1\n");
		printf("Dequeue------------2\n");
		printf("Traverse-----------3\n");
		printf("Exit---------------0\n");
		printf("___________________\n");
		printf("Choose option: ");
		scanf("%d",&opt);
		switch(opt){
			case 1: enqueue();
					break;
			case 2: dequeue();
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
