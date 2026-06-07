//WAP to open the file append mode.

#include<stdio.h>
#include<conio.h>
int main()
{
	FILE *p;
	char a[20],ch;
	printf("\n\nPlease give the file name:  ");
    scanf("%s",a);             /*Do not use, because it take only first char of file name->
					    'a[any char]'and scanf("%c",a) but can use this use -> gets(a)*/
	p=fopen(a,"a");
	ch=getchar();
	while(ch!=-1)
	{
		fputc(ch,p);
		ch=getchar();
	}
	
	getch();
	return 0;
}
