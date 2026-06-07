//Stack using array

#include<stdio.h>
#include<stdlib.h>

#define MAX 5
int top=-1,stack[MAX];

void push(){
	if(top==MAX-1){
		printf("\nStack Overflow!\n");
	}else{
		top++;
		printf("\nEnter %d position value: ",top+1);
		scanf("%d",&stack[top]);
	}
}

void pop(){
	if(top==-1){
		printf("\nStack Underflow!\n");
	}else{
		top--;
	}	
}

void trav(){
	printf("\nYour Stack:-\n");
	printf("Top -> ");
	int count=top;
	while(count!=-1){
		printf("\n\t%d",stack[count]);
		count--;
	}	
}

int main(){
	
	int opt;
	while(1){
		printf("\n\n________________\n");
		printf("Push-----------1\n");
		printf("Pop------------2\n");
		printf("Traverse-------3\n");
		printf("Exit-----------0\n");
		printf("________________\n");
		printf("Choose option: ");
		scanf("%d",&opt);
		switch(opt){
			case 1: push();
					break;
			case 2: pop();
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
