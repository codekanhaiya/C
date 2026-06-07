//Fibonacii series with simple technique.
#include<stdio.h>
#include<conio.h>
void main()
{
	int term,i,a=0,b=1,c;
	printf("Enter the term: ");
	scanf("%d",&term);
	for(i=0;i<term;i++)
	{
		if(i<=1)
              printf("%d\t",i);
        else
        {
          c=a+b;
          printf("%d\t",c);
          a=b;
          b=c;
	     }
	}
}
