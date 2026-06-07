/* Check type of charcter entered from the keyboard */
#include<stdio.h>
int main()
{
	char ch;
	printf("\nEnter the charcter from the keyboard: ");
	scanf("%c",&ch);
	if(ch>=65&&ch<=90)
		printf("\nThe charcter is an Upper case letter.");
	 if(ch>=97&&ch<=122)
		printf("\nThe charcter is a Lower case letter.");
	 if(ch>=48&&ch<=57)
		printf("\nThe charcter is a Digit.");
	 if((ch>0&&ch<48)||(ch>57&&ch<6)||(ch>90&&ch<97)||ch>122)
		printf("\nThe charcter is a special symbol.");
		
	return 0;
}
