//WAP to open the file in append+ mode.

#include<stdio.h>
#include<conio.h>
main()
{
	char a[20],cr;
	FILE *point;
	printf("\n\nPlease give the file name: ");
	gets(a);
	point=fopen(a,"a+");
	printf("\n\n\n\nEnter your text...\n\n");
	cr=getchar();
	while(cr!=EOF)
	{
		fputc(cr,point);
		cr=getchar();
	}
	printf("\n\nData appended at the end of file....");
	getchar();
	rewind(point);
	printf("\n\nThe content of file.....\n\n");
	cr=fgetc(point);
	while(cr!=-1)
	{
		printf("%c",cr);
		cr=fgetc(point);
	}
	fclose(point);
	getch();
}
