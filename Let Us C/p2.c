/* Calculate Ramesh's gross salary */
#include<stdio.h>
int main()
{
	float bs,da,hra,grpay;
	printf("\nEnter basic salary of Ramesh: ");
	scanf("%f",&bs);
	da=bs*0.4;
	hra=bs*0.2;
	grpay=bs+da+hra;
	printf("Basic Salary of Ramesh = %f\n",bs);
	printf("Dearness Allowence = %f\n",da);
	printf("House Rent Allowance = %f\n",hra);
	printf("Gross Pay of Ramesh = %f\n",grpay);
	return 0;
}
