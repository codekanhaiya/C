#include<stdio.h>
#include<conio.h>
int main()
{
	char c,fc[20];
	FILE *fname;
	printf("Enter your file name --> ");
	scanf("%s",&fc);
	fname=fopen(fc,"a+");
	printf("Input your data....\n\n");
	c=getchar();
	while(c!=EOF)
	{
		fputc(c,fname);
		c=getchar();
	}
	rewind(fname);
	printf("Your file content....\n\n");
	c=fgetc(fname);
	while(c!=-1)
	{
		printf("%c",c);
		c=fgetc(fname);
	}
	
	printf("\n\n\nTHE END\n");
	fclose(fname);
	
	return 0;
	getch();
}
