/* Print all ASCII charcter and their equivalent value */
#include<stdio.h>
int main()
{
	int i;
	 printf("\nASCII charcter and their value: \n");
	 while(i<=255)
	 {
	 	printf("%c  -  %d\n",i,i);
	 	i++;
	 }
}
