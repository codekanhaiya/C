/* check whether a number is palindrome or not. */
#include<stdio.h>
int main()
{
	int num,rev=0,i,onum;
	printf("\nEnter a number: ");
	scanf("%d",&num);
	onum=num;
	while(num>0)
	{
		i=num%10;
		rev=10*rev+i;
		num=num/10;	
	}
    if(rev==onum)
		printf("\nNumber is palindrome (means original no. is equal to reversed no.)");
    else
    	printf("\nOriginal no. is not equal to Reversed no.");
	return 0;
}
