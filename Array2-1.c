//WAP to accept N*M matrix and print the sum of all elements of matrix.

#include<stdio.h>
#include<conio.h>
int main()
{
	int i,j,a[20][20],n,m;
	float sum=0;
	printf("How many Row & Column in your matrix ==> ");
	scanf("%d,%d",&n,&m);
	printf("\n\n\n");
	for(i=0;i<n;i++)
	{
	  for(j=0;j<m;j++)
	  {
	  	printf("Element of %d-row & %d-column ===> ",i+1,j+1);
	  	scanf("%d",&a[i][j]);
	  }
	}
	for(i=0;i<n;i++)
	{
		printf("\n");
		for(j=0;j<m;j++)
		{
			printf("\t");
			printf("%d",a[i][j]);
			sum=sum+a[i][j];
		}
	}
	printf("\n\n\n\n\n\t\t\tTotal Sum of matrix element=%f",sum);
	
	
	return 0;
	getch();
 } 
