//WAP to print structure with the help of pointer variable.

#include<stdio.h>
#include<conio.h>
main()
{
	struct box
	{
		int a;
		float f;
		char c;
	};
	struct box z={5,5.25,'a'},*p;
	p=&z;
	printf("%d\t\t\t%d\t\t\t%d\n",(*p).a,z.a,p->a);
	printf("%f\t\t%f\t\t%f\n",(*p).f,z.f,p->f);
	printf("%c\t\t\t%c\t\t\t%c\n\n\n",(*p).c,z.c,p->c);   /*We can't use %s at place of %c */
	getch();
	
}
