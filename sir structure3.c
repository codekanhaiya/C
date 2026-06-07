//WAP to accept n laptops details and print.

#include<stdio.h>
#include<conio.h>
int main()
{
	int n,i;
	struct laptop
	{
		char comp_name[20];
		float pr;
		int rm;
		char storage[20];
	};
	struct laptop c[20];
	printf("\nHow many laptop detail will give ?\nAns.  ");
	scanf("%d",&n);
	
	for(i=0;i<n;i++)
	{
		printf("\n\n\nplease give %d laptop details:\n",i+1);
		printf("\nName-");
		scanf("%s",c[i].comp_name);
		printf("RAM-");
		scanf("%d",&c[i].rm);
		printf("Price-");
		scanf("%f",&c[i].pr);
	}
    for(i=0;i<n;i++)
    {
    	printf("\n\n\n\n\n\t\t\a%d Laptop details are:-\n",i+1);
    	printf("\n\t\t\t\t\tCompany name is '%s'.",c[i].comp_name);
    	printf("\n\t\t\t\t\tRAM is %d GB.",c[i].rm);
    	printf("\n\t\t\t\t\tLaptop price is only %f rupee.",c[i].pr);
    	
	}
    	
	getch();
	return(0);
}
