//WAP to print the n numbers of Book details.

#include<stdio.h>
#include<conio.h>
int main()
{
	int n,i;
	struct book
	{
		char book_name[20];
		int cl;
		char publication[20];
		char publisher[20];
		int date;
		int pg;
		float pr;
	};
	
	struct book x[20];
	printf("\n\nHow many Book details will give ?\nReply ~ ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("\n\n%d Book details please give me: ",i+1);
	    printf("\n\nBOOK NAME-");            scanf("%s",x[i].book_name);// gets(x[i].book_name);
	    printf("CLASS-");                 	 scanf("%d",&x[i].cl);
        printf("PUBLICATION-");              scanf("%s",x[i].publication);//gets(x[i].publication);
	    printf("PUBLISHER-") ;         	     scanf("%s",x[i].publisher);//gets(x[i].publisher);
	    printf("PUBLICATION YEAR-");         scanf("%d",&x[i].date);
	    printf("PAGE No.-");        	     scanf("%d",&x[i].pg);
		printf("PRICE-") ;                   scanf("%f",&x[i].pr);	
	}
	
	for(i=0;i<n;i++)
	{
	  printf("\n\n\nYour %d Book details :-",i+1);
	  printf("\n\t\t\tYour Book name : %s",x[i].book_name);
	  printf("\n\t\t\tThis Book is for %d class student.",x[i].cl);	
	  printf("\n\t\t\tYour Book publication is '%s'.",x[i].publication);
	  printf("\n\t\t\tPublisher---> %s",x[i].publisher);
	  printf("\n\t\t\tPublication year is %d.",x[i].date);
	  printf("\n\t\t\tPage number = %d",x[i].pg);
	  printf("\n\t\t\tPrice = %f only",x[i].pr);
	}
	
	
	getch();
	return 0;
}

