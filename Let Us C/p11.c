/* Swapping program */
#include<stdio.h>
int main()
{
	int num1 =6 , num2 = 5;
	printf("Before swapping:- \nnum1=%d\nnum2=%d",num1,num2);
	num1=num1+num2;
	num2=num1-num2;
	num1=num1-num2;
	printf("\n\nAfter swaping:- \nnum1=%d\nnum2=%d",num1,num2);
}
