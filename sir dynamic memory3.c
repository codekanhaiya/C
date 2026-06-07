/*WAP to accept n elements from the user at the first step and accept m more elementsfrom the user as 
the second step finally print the total elements(n+m) and sum. */

#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
 main()
{
	int n,m,i,*p,*q,sum=0;
	printf("\nHow many elements will you enter: ");
	scanf("%d",&n);
	p=(int*)malloc(n*sizeof(int));
	printf("\nSo print-\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",(p+i));
	}
	printf("\n\nHow many more elememts: ");
	scanf("%d",&m);
	q=(int*)realloc(p,m*sizeof(int));
	printf("\n\nOK\nType-\n\n\n");
	for(i=n;i<(n+m);i++)
	{
		scanf("%d",q+i);
	}
	printf("\n\nYour total elements are________\n");
    for(i=0;i<n+m;i++)
	{
		printf("\n%d",*(q+i));
		sum=sum+*(q+i);
	}
	printf("\n\n\t\t\t Sum of total elements = %d",sum);
	free(q);
	getch();
	
}
