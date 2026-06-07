//program on the basis of "pass by reference".

#include<stdio.h>
#include<conio.h>
void display(int[],int);
void main()
{
  int a[]={5,10,15,20,25};
  int i;
  display(a,5);
  for(i=0;i<5;i++)
  {
  	printf("\n%d\n",a[i]);
  }	
  getch();
} 
void display(int p[],int n)
{
	int i;
	for(i=0;i<n;i++)
	{
		printf("\n%d,%d\n",p[i],p);
		p[i]=p[i]+10;
	}
}
