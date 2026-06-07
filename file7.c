//WAP to create a file in read+ mode.

#include<stdio.h>
#include<conio.h>
main()
{
	char ch,file[20];
	FILE *pointer;
	printf("\n\nPlease enter the file name->  ");
	gets(file);
	pointer=fopen(file,"r+");
	if(pointer==0)
	     printf("\n\nSorry!\n\t\tYour file is not exit.\n\n");
	else
	{
	    printf("\n\nThank you!\n\t\tYour file is exit.");
	    printf("\n\n\nYour file content are......\n\n");
	    ch=fgetc(pointer);
	    while(ch!=EOF)
	    {
	    	printf("%c",ch);
	    	ch=fgetc(pointer);
		}
	    getch();   /* if we used "rewind()" the the curssor move the starting of file so data will be write starting of file.*/
	    printf("\n\nYou can also store any text.......\n\n");
		ch=getchar();
		while(ch!=-1)
	    {
	    	fputc(ch,pointer);
	    	ch=getchar();
		}
		fclose(pointer);
    }
	getch();
    return 0;	
}
