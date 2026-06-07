//WAP to find the factorial of any integer with the help of Recursive Function.

#include<stdio.h>
#include<conio.h>
int fact(int);
int main()
{
	int n,f;
	printf("Plese give the number which factorial want you-\n");
	scanf("%d",&n);
	f=fact(n);
	printf("\n\nFactorail=%d\nMemory address=%d\n\n\n",f,&f);
	return(0);
	getch();
}
int fact(int x)
{
	if(x==1)
	{
		return(1);
	}
	else
	{
		return(x*fact(x-1));
	}
}
