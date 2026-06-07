//WAP to print the multiplication table of the number entered by the user.

#include<stdio.h>
int main()
{
	int num;
	int i;
	printf("\nEnter the number: ");
	scanf("%d",&num);
	printf("Table ->\n");
	for( i=1; i<=10; i++)
		printf("\n%d * %d = %d",num,i,num*i);
	
	return 0;
}
