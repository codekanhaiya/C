//WAP to accept N*M matrix and print the sum of each row and column.

#include<stdio.h>
#include<conio.h>
void main()
{
	int a[5][3],i,j,rsum=0,csum=0;
	printf("Please enter matrix element......\n\n");
	for(i=0;i<5;i++)
	{
	for(j=0;j<3;j++)
	{
		
		printf("element of %d-row & %d-column ==> ",i+1,j+1);
		scanf("%d",&a[i][j]);
	}
	}
	
	
	for(i=0;i<5;i++)
	{
		printf("\n");
		for(j=0;j<3;j++)
		{
			printf("\t");
			printf("%d",a[i][j]);
			rsum=rsum+a[i][j];
		}
	printf("\t\t\t\t- Sum of %d row = %d\n\n",i+1,rsum);
	rsum=0;
	}	
	for(j=0;j<3;j++)
	{
		for(i=0;i<5;i++)
		{
			csum=csum+a[i][j];
		}
		printf("\n\t\t\t\t\t\t\tSum of %d column = %d",j+1,csum);
		csum=0;
	}
	
	
	
getch();
 } 
