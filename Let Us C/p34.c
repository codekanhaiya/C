//WAP to print the given pattern-->
//                     1
//                    2 3
//                   4 5 6
//                  7 8 9 10

#include<stdio.h>
int main()
{
	int i,j,k=1,row;
	row=4;
	for(i=1; i<=row; i++){
		
		for(j=row-1; j>=i; j--){
			printf(" ");
		}
		
		for(j=1; j<=i; j++){
			printf("%d ",k);
			k++;
		}
		printf("\n");
	}
	
	return 0;
}
