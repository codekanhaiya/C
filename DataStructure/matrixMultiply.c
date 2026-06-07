#include<stdio.h>
int main()
{
	int k,m,n,p,q,c,d,sum=0;
	int first[10][10],second[10][10],multiply[10][10];
	printf("\nEnter the No. of Rows & Columns of First matrix respectively: ");
	scanf("%d,%d",&m,&n);
	printf("\nEnter the element of first matrix.\n");
	for(c=0;c<m;c++)
		for(d=0;d<n;d++)
    		scanf("%d",&first[c][d]);

	
	printf("\nEnter the No. of Rows & Columns of Second matrix respectively: ");
	scanf("%d,%d",&p,&q);
	
	if(p!=n)
	  printf("\nSorry! You can't find the multiplication.\n ");
	
    else
	{
	printf("\nEnter the element of Second matrix.\n");
	for(c=0;c<p;c++)
		for(d=0;d<q;d++)
			scanf("%d",&second[c][d]);
			
	
	for(c=0;c<m;c++)
	{
		for(d=0;d<q;d++)
		{
			for(k=0;k<p;k++)
			{
				sum = sum + first[c][k] * second[k][d]; 
			}
			multiply[c][d] = sum;
			sum = 0; 
		}
	}
	
	printf("Product of entered matrics:-\n");
	for(c=0;c<m;c++)
	{
		for(d=0;d<q;d++)
		{
			printf("%d\t",multiply[c][d]);
	    }
	    	printf("\n");
    } 
    
    return 0;
    
    }
	

}
