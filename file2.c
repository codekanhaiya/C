//WAP to create a text file to accept text data from the user.

#include<stdio.h>
#include<conio.h>
int main ()
{
	char ch;
	printf("\n\t\t\tPlease enter your text: \n\n");
	FILE *p;
	p=fopen("Input2.txt","w");
	ch=getchar();
	while(ch!=-1)
	{
	    putc(ch,p);
		ch=getchar();
	}
	fclose(p);
	getch();
	return 0;
}
