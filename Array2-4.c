//WAP to accept N*M matrix and print its transpose.

#include<stdio.h>
#include<conio.h>
void main()
{
	int n,m,i,j;
	int a[i][j],b[i][j];
	printf("Tell me,how many row and column in your matrix ?\nAnswer = ");
	scanf("%d,%d",&n,&m);
	printf("\n\n");
	for(i=0;i<n;i++){
	for(j=0;j<m;j++){
		printf("element of %d-R & %d-C = ",i+1,j+1);
	    scanf("%d",&a[i][j]);
	}	
    }
    printf("Your real Matrix --");
    for(i=0;i<n;i++)
	{
    	printf("\n");
    for(j=0;j<m;j++)
	{
    	
    	printf(" %d",a[i][j]);	
	}
	}
	
	
	for(i=0;i<n;i++){
    for(j=0;j<m;j++){
	
	      b[j][i]=a[i][j];
		}
		}
	printf("\n\n\nYour Transpose Matrix --");
    for(i=0;i<m;i++){
    	printf("\n");
    for(j=0;j<n;j++){
    	
    	printf("\t%d",b[i][j]);	
	}
	}
		
	getch();
}
