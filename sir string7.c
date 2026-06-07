//WAP to compare two string.

#include<stdio.h>
#include<conio.h>
#include<string.h>
int main()
{
	int len1,len2,n;
	char x[100],y[100],a[100],b[100];
	printf("Please enter first text:\n");
	gets(x);
	printf("\n\nPlease enter second text:\n");
	gets(y);
	len1=strlen(x);  printf("\n\nLenth of first text=%d",len1);
	len2=strlen(y);  printf("\nLength of second text=%d",len2);
	strcpy(a,x);     printf("\n\nCopy:- %s",a);
	strcpy(b,y);     printf("\nCopy:- %s",b);
	n=strcmp(x,y);
	if(n==0)         printf("\n\nBoth text are equal.");
    else             printf("\n\nBoth text are not equal.");
    getch();
    return (0);
}
