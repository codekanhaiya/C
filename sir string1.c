//WAP to print any word with the help of character data type.

#include<stdio.h>
#include<conio.h>
main()
{
	int i,s;
	char x[]={'H','e','l','l','o'};
	for(i=0;i<5;i++)
	{
	printf("%c",x[i]);
    }
    for(i=0;i<5;i++)
    {
    printf("\n\n\t\t%c\t\t\t%d\t\t\t%d",x[i],&x[i],x[i]);
	}
	s=sizeof(x);
	printf("\n\nSize of word=%d\n\n",s);
	char a;
	printf("\n\n\nPlease enter any word:\n");
	scanf("%c",&a);
	getch();
}
