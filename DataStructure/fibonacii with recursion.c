//Fibonacii series with recursion.
#include<stdio.h>
#include<conio.h>
int fib(int);
void main()
{
	int i,term;
	printf("Enter the No. of terms: ");
	scanf("%d",&term);
    for(i=0;i<term;i++){
	printf("%d\n",fib(i));
    }
}
int fib(int n)
{
	if(n<=1)
	{
		return n;
	}
	else{
		return (fib(n-1)+fib(n-2));
	}
	
}
