// WAP to receive an integer and find its OCTAL equivalent

#include<stdio.h>
int main()
{
	int num,rem,quot,octal=0,flag=0,binary=0,hexa=0;
	printf("\nEnter The Number: ");
	scanf("%d",&num);
	
	quot=num;
	while(quot!=0)
	{
		rem=quot%8;                   //This loop for Octal concept
		flag=flag*10+rem;
		quot=quot/8;
	}
	while(flag!=0)
	{
		rem=flag%10;                  // This loop for reverse printing
		octal=octal*10+rem;
		flag=flag/10;
	}
	printf("\nOctal Number = %d",octal);
	
	
	
	quot=num;
	while(quot!=0)
	{
		rem=quot%2;                   //This loop for Binary concept
		flag=flag*10+rem;
		quot=quot/2;
	}
	while(flag!=0)
	{
		rem=flag%10;                  // This loop for reverse printing
		binary=binary*10+rem;
		flag=flag/10;
	}
	printf("\nBinary Number = %d",binary);
	
	
	
	quot=num;
	while(quot!=0)
	{
		rem=quot%16;                      //This loop for HexaDecimal concept
		           
		   switch(rem)
		   {
		   	case 10: rem='A';  break;
		   	case 11: rem='B';  break;
		   	case 12: rem='C';  break;
		   	case 13: rem='D';  break;
		   	case 14: rem='E';  break;
		   	case 15: rem='F';  break;
		   	
		   	default: rem=rem;
				   }        
				          
		flag=flag*10+rem;
		quot=quot/16;
	}
	while(flag!=0)
	{
		rem=flag%10;                  // This loop for reverse printing
		hexa=hexa*10+rem;
		flag=flag/10;
	}
	printf("\nHexa-Decimal Number = %d",hexa);
	
	
	
	
	
	return 0;
}
