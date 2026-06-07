//WAP to find the length of string.

#include<stdio.h>
#include<conio.h>
#include<string.h>
int main()
{
	char x[]="Pt.Nehru was the first P.M. of INDIA.";
	int len=0,i,l;
    for(i=0;x[i]!=0;i++)
	{
		len++;
		}
	printf("%s\t\tlength=%d",x,len);
	l=strlen(x);
	printf("\n\n\nLength from another way=%d",l);	
		getch();
}
