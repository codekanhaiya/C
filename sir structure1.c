//WAP to store any book detail.

#include<stdio.h>
int main()
{
	struct book
	{
		char book_name[50];
		char author[25];
		float pr;
		int pub;
		int pag;
	};
	struct book a;
	printf("\n\nPlease enter Book-Details:\n\n");
	gets(a.book_name);
	gets(a.author);
	scanf("%f",&a.pr);
	scanf("%d",&a.pub);
	scanf("%d",&a.pag);
	
	printf("\n\nName of Book -> %s",a.book_name);
	printf("\nName of Author -> %s",a.author);
	printf("\nBook price = %f",a.pr);
	printf("\nPublication Year -> %d",a.pub);
	printf("\nNumber of pages in the Book = %d",a.pag);
	
	getch();
	return 0;
	
}
