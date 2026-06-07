/*Reverse digits of a 5-digit number*/
#include<stdio.h>
int main()
{
	int n, d1,d2,d3,d4,d5;
	long int revnum;  //offers a bigger range of integers
	printf("\nEnter the five digit number(Less than 32767): \n");
	scanf("%d",&n);
	d5=n%10;   //5th digit
	n=n/10;    //remaining digts
	
	d4=n%10;   //4th digit
	n=n/10;    //remaining digts
	
	d3=n%10;   //3rd digit
	n=n/10;    //remaining digts
	
	d2=n%10;   //2nd digit
	n=n/10;    //remaining digts
	
	d1=n%10;   //1st digit
	n=n/10;    //remaining digts
	
	revnum=d5*10000+d4*1000+d3*100+d2*10+d1*1;
	printf("\nThe reversed number = %ld",revnum);
	
	return 0;
}
