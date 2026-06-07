//WAP to open the file in read mode.

#include<stdio.h>
#include<conio.h>
main()
{
	char fname[20],ch;
	FILE *z;
	printf("\n\nPlease enter your file name:  ");
    scanf("%s",fname);
	z=fopen(fname,"r");
	if(z==0)
	  {printf("\n\nSorry! \nYour file is not exit.");}
	else
	   { printf("\n\nCangratulations! \nYour file exit.\n\n");
	printf("\n\n\t\tYour file content are.....\n\n\n");
	ch=fgetc(z);
	while(ch!=EOF)
	{
		printf("%c",ch);
		ch=fgetc(z);
	}
    
      }
    getch();
}
