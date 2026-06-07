// WAP to copy all the content frome any source file into target file.

#include<stdio.h>
#include<conio.h>
#include<string.h>
int main()
{
	char k,sfile[20],tfile[20];
	FILE *sp,*tp;
	printf("\n\nPlease enter source file name: ");
	gets(sfile);
	printf("\nPlease give the target file name: ");
	gets(tfile);
	sp=fopen(sfile,"r");
	tp=fopen(tfile,"w+");
	if(sp==0)    {printf("\n\nYour Source file not exit so you can't cpoy into Target file.\nthank you!");}
	else
	{
		printf("\n\nYour file is exit so you can copy the data into target file.\nThank You!\n\n");
	k=fgetc(sp);
	while(k!=-1)
    {
    	fputc(k,tp);
    	k=fgetc(sp);
	}
	fclose(sp);
	printf("\n\nFinally File copyied....\n\n");
	getchar();
	printf("\n\nContent of target file ->>>\n\n");
	rewind(tp);
	k=fgetc(tp);
	while(k!=EOF)
	{
		printf("%c",k);
		k=fgetc(tp);
	}
    }
	fclose(tp);	
	getch();
	return 0;
}
