// Linear Searching

#include<stdio.h>
#include<time.h>
int main(){
	
	clock_t start_time,end_time;
	
	int array[]={20,30,56,78,65,75,89,87,34,45},data,i,flag=0;
	printf("\nEnter number for searching: ");
	scanf("%d",&data);
	
	start_time = clock(); 
	for( i=0; i<(sizeof(array)/sizeof(int)); i++){
		if(data==array[i]){
			printf("\n%d is found at %d position.",array[i],i+1);
			flag=-1; // for flag
			break;
		}	
	}
	end_time = clock(); 
	
	if(flag==0){
		printf("\n%d is not found.",data);
	}
	
	 printf("\n\nTotal time for linear searching: %ld\n", (end_time-start_time)/CLOCKS_PER_SEC); 
	
	printf("\n\nYour Array:-");
	for( i=0; i<(sizeof(array)/sizeof(array[0])); i++){
		printf("\n%d",array[i]);
	}
	
	return 0;
}
