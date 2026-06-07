//Use of calloc function.

#include<stdlib.h>
#include<stdio.h>
#include<conio.h>
main()
{
	int *p,n,prod=1,i=0;
	printf("\nHow many element- ");
	scanf("%d",&n);
	p=(int*)calloc(n,sizeof(int));
	printf("\nType elements-\n");
    while(i<n)
    {
    	scanf("%d",(p+i));
    	i++;
    }
    for(i=0;i<n;i++)
    {
    	prod=prod*(*(p+i));
	}
	printf("\n\nAll elements Multiplication = %d",prod);
    free(p);	
}
