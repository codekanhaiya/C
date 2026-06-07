#include<stdio.h>

int insert(int *arr,int len){
	int pos,i;
	printf("\nGive position: ");
	scanf("%d",&pos);
	for(i=len-1; i>=pos-1; i--){
		arr[i+1]=arr[i];
	}
	printf("\nGive New Element: ");
	scanf("%d",&arr[pos-1]);
	len++;
	return len;
}

int delete(int *arr,int len){
	int pos,i;
	printf("\nGive position: ");
	scanf("%d",&pos);
	for(i=pos-1; i<len; i++){
		arr[i]=arr[i+1];
	}
	len--;
	return len;
}

void search(int *arr, int len){
	int key,i,hand=0;
	printf("\nGive Element for find location: ");
	scanf("%d",&key);
	for(i=0;i<len;i++){
		if (key==arr[i]){
			printf("\nElement %d is found at %d position in this array.\n",key,i+1);
			hand=-1;
			break;
		}
	}
	if(hand==0){
		printf("\nSorry! Element is not found.");
	}	
}

void traverse(int *arr,int len){
	printf(".......................................\n\nYour array: \n\n");
	int i;
	for(i=0;i<len;i++){
		printf("%d\n",*(arr+i));
	}
}

void update(int *arr, int len){
	int pos,i;
	printf("\nGive position: ");
	scanf("%d",&pos);
	printf("\nGive Element: ");
	scanf("%d",&arr[pos-1]);
}

int main(){
	
	int flag,array[50],idx,i;
	
	int *arrptr=NULL;
	
	printf("\nHow many elements would you enter while limit is 50 elements: ");
	scanf("%d",&idx);
	for(i=0; i<idx; i++){
		printf("\nEnter %d element: ",i+1);
		scanf("%d",&array[i]);
	}
	
	do{
		printf("\n__________________________________\nSelect any 1-D Array operation:=> \n\n");
		printf("\nInsertion........Enter 1\nDeletion.........Enter 2\nSearching........Enter 3\nTraversing.......Enter 4\nUpdation.........Enter 5\nExit.............Enter 0\n__________________________________\n");
		scanf("%d",&flag);	
		
		switch(flag){
			
		case 1: idx=insert(array,idx);
				break;
					
		case 2: idx=delete(array,idx);
				break;
					
		case 3: search(array,idx);
				break;
					
		case 4: traverse(array,idx);
				break;
					
		case 5: update(array,idx);
				break;
					
		default: printf("You have pressed invalid key!");			
		}
					
	}while(flag!=0);
		
	return 0;
}
