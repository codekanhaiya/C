/* Calculate the factorial value of number */
#include<stdio.h>
int main()
{
	long long int num,i,fact;
	printf("\nEnter the number: ");
	scanf("%lld",&num);
	fact=i=1;
	while(i<=num)
	{
		fact=fact*i;
		i++;
	}
	printf("Factorial value of %ld = %ld",num,fact);
	return 0;
}
