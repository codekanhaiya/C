/* Print the all Armstrong number */

//Armstrong Number(Narcissistic number)- In this theory a given number base b is a number taht is the sum of its own digits each raised to the power of the number of digits.

#include<stdio.h>
int main()
{
	int num,digit,a,digitMul=1,digitSum=0,copyNum1,copyNum2,count=0,flag;
	
//	printf("Enter the number: \n");
//	scanf("%d",&num);
	
		printf("\nArmstrong Number---->\n");
		
		for(num=1; num<=10000; num++){
	
			flag=num;
			copyNum1=num;
			copyNum2=num;
		
			while(flag!=0)
			{
			  count++;
			  flag=flag/10;	
			}
			
			while(copyNum2!=0)
			{
				digit=copyNum2%10;
				for(a=1;a<=count;a++)
				{
				  digitMul=digitMul*digit;	 
				}
				digitSum=digitSum+digitMul;
				digitMul=1;
				copyNum2=copyNum2/10;
			}
			count=0;
			
	if(copyNum1 == digitSum)		
    	printf("%d\n",digitSum);
    
    
    digitSum=0;
}


//	else
//		printf("\nNot Armstrong Number");
	return 0;
}
