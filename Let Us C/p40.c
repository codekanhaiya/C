//WAF to find the prime factors recirsivey entered by the user.

#include<stdio.h>
void factorize(int,int);
int main()
{
	int num;
	printf("\nEnter a number: ");
	scanf("%d",&num);
	printf("\nPrime factors are: ");
	factorize(num,2);
	
	return 0;
}
void factorize(int n,int i)
{
	if(i<=n)
	{
		if(n%i == 0)
		{
			printf("%d ",i);
			n=n/i;
		}
		else
			i++;
		factorize(n,i);
	}
}
