//WAP to copy the string into another string.

#include<stdio.h>
#include<conio.h>
#include<string.h>
void main()
{
	char x[]="Narendra Modi is the P.M. of INDIA in the present time.",y[60],z[60];
	int i=0,l1,l2,l3;
	l1=strlen(x);
	printf("%s\t\t%d\n\n",x,l1);
	while(x[i]!='\0')
	{
	y[i]=x[i];
	i++;
	{   
    y[i]='\0';
    }}
    l2=strlen(y);
	printf("%s\t\t%d",y,l2);
	strcpy(z,x);
	l3=strlen(z);
	printf("\n\n%s\t\t%d",z,l3);
	getch();
}
