//Write macro definitions [ ISUPPER, ISLOWER, ISALPHA, BIG ]

#include<stdio.h>
#define ISUPPER(x) (x>=65 && x<=90 ? 1:0)
#define ISLOWER(x) (x>=97 && x<=122 ? 1:0)
#define ISALPHA(x) (ISUPPER(x) || ISLOWER(x))
#define BIG(x,y) (x>y?x:y)

int main()
{
	char ch;
	int d,a,b;
	printf("\nEnter any alphabet / charcter: ");
	scanf("%c",&ch);
	
	if(ISUPPER (ch) == 1)
		printf("\nYou entered a capital letter.");
	if(ISLOWER (ch) ==1)
		printf("\nYou entered a small letter.");
	if(ISALPHA (ch) !=1)
		printf("\nYou entered charcter other than an alphabet");
	printf("\nEnter any two numbers: ");
	scanf("%d %d",&a,&b);
	d=BIG(a,b);
	printf("\nBigger number is %d\n",d);
	
	return 0;
}
