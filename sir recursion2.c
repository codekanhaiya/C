//WAP to find the sum from 1 to given number with the help of Recursion.

#include<stdio.h>
#include<conio.h>
 void sum(int);
void main()
{

	int a;
 	printf("Please give the number:\n");
 	scanf("%d",&a);
	sum(a);
	getch();
}
  sum(int x)
 {
 	
 	if(x<1)
 	{
 	 printf("Result = %d",x);
	 	
	}
	else
	{
		return x=x+(sum(x-1));
	}
 }
