//WAP to create a text file with name input1.txt and write some text data int the file.

#include<stdio.h>
#include<conio.h>
 void main()
 {
 	FILE *fp;
 	char c;
 	fp=fopen("Input1.txt","w");
 	c=getchar();
 	while(c!=-1)
 	{
 		fputc(c,fp);
 		c=getchar();
	 }
	 
	fclose(fp);
	getch(); 
 }
