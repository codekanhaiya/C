//WAP to print the book details with the help of Functions.

#include<stdio.h>
#include<conio.h>
	struct book
	{
		char book_name[20];
		float price;
		char author[15];
		int page;
		int py;
	};
void display (struct book);
void main()
{
	struct book b={"Programming",580.50,"Galvin",400,2021 };
	display(b);
	getch();
}
void display (struct book x)
{
	printf("\n\n\nBook Name: %s",x.book_name);
	printf("\nPrice = Only %f rupee",x.price);
	printf("\nAuthor Name: %s",x.author);
	printf("\nNo. of pages = %d",x.page);
	printf("\nPublish Year: %d",x.py);
	
}

