//WAP to accept any text and print this text.

#include<stdio.h>
#include<conio.h>
#include<string.h>
int main()
{
	char x[100],n,i=0;
	printf("Please enter any text but give the number of charcter=");
	scanf("%d",&n);
	for(;i<n;i++)
	{
		gets(x);
	}
	i=0;
	while(x[i]!='\0')
	{
		printf("%c",x[i]);
		i++;
	}
	return(0);
	getch();
}
