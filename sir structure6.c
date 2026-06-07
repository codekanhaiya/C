//WAP to accept elements into a struct variable with the help of pointer variable.

#include<stdio.h>
#include<conio.h>
int main()
{
	int i,n;
	struct math 
	{
		int a;
		float b;
		char c;
		double d;
	};
	struct math x[20],*p;
	p=&x[1];
	
	printf("How many times :- ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
	printf("\n\n\nPlease give the value of int,float,char,double 2-times sequentially --\n");
	  scanf("%d\n%d\n",&(p->a),&x[i].a);
	  scanf("%f\n%f\n",&(p->b),&x[i].b);
	  scanf("%c\n%c\n",&(p->c),&x[i].c);
	  scanf("%lf\n%lf",&(p->d),&x[i].d);
    }
    
    
    for(i=0;i<n;i++)
    {
	  printf("\n\nThese values are same due to next input :-\n\n");
	printf("\t\t\t%d\t\t\t%d\t\t\t%d\n",x[i].a,(*p).a,p->a);
	printf("\t\t\t%f\t\t%f\t\t%f\n",x[i].b,(*p).b,(p->b));
	printf("\t\t\t%c\t\t\t%c\t\t\t%c\n",x[i].c,(*p).c,p->c);
	printf("\t\t\t%lf\t\t%lf\t\t%lf",x[i].d,(*p).d,p->d);  
    } 
	getch();
	
	return 0;
}
