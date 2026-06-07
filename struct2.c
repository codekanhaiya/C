#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
main()
{
	char fname[20],c;
	FILE *fp;
	printf("Enter your file name...");
	scanf("%s",&fname);
	fp=fopen(fname,"rb");
	if(fp==NULL)
	{
		printf("Error");
		exit(1);
	}
	printf("Your file content...\n\n");
	c=fgetc(fp);
	while(c!=EOF)
	{
		printf("%c",fname);
		c=fgetc(fp);
	}
	printf("\n\n\n\nThe END\n");
	fclose(fp);
	
	
	getch();
}
