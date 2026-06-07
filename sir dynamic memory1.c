//use of mallac function.

#include<stdio.h>
#include<stdlib.h>

int main()
{
	int *p,n,i,sum=0;
	printf("How many elements: ");
	scanf("%d",&n);
	p=(int*)malloc(n*sizeof(int));
	printf("\n Enter elements:\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",(p+i));
	}
	printf("\nAdding all elements:\n");
	for(i=0;i<n;i++)
	{
		sum=sum+*(p+i);
	}
	printf("\nSum = %d",sum);
    free(p);
	
	getch();
	return 0;
}
