/* Calculation of sum of digits of given number */
#include<stdio.h>
int main()
{
	int num ,sum=0, quot;
	printf("\nPlease give the number: ");
	scanf("%d",&num);
	while(num>0)
	{
		quot=num%10; /* we can't find sum of digits of real number */
		sum=sum+quot;
		num=num/10;
	}
	printf("\nSum of digits = %d",sum);
	return 0;
}
