//WAP to create a file named Input.txt, Write some content into it and then read the file.

#include<stdio.h>
#include<conio.h>
void main()
{
	FILE *fp;
	char fname[20],ch;
	printf("\nEnter the file name: ");
	scanf("%s",fname);
	fp=fopen(fname,"w+");
	if(fp==0)
	     {printf("\n\nSorry! File is not exit.\n\nBut give data......");}
	else
     	{printf("\n\nThank you!\nFile exit.\n\nSo give data but old data will be destroy of your file...\n\n\n"); }     
	ch=getchar();
	while(ch!=-1)
	{
		fputc(ch,fp);
		ch=getchar();
	}
	printf("\n\n\n File created.......");
	getch();
	printf("\n\n\n The content of file are.......\n\n\n");
	rewind(fp);
	ch=fgetc(fp);
    while(ch!=EOF)
	{
	   printf("%c",ch);
	   ch=fgetc(fp);	
	}	
	fclose(fp);
	getch();
}

