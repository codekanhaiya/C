//WAP to accept elements in an array and modifying by the pointer variable.

#include<stdio.h>
#include<conio.h>
int main()
{
	int x[10],y[10],z[5],*p[5],i;
	printf("Please enter 10 integer:\n\n");
	for(i=0;i<10;i++)
	{
		scanf("%d",&*(x+i));                  //we can also use &x[i]
		printf("\t\t%d byte address array = %d\n",i+1,&x[i]);             //we can also use (x+i)
		y[i]=x[i];                            //we can also use *(y+i)=*(x+i) or *(&y[i])=*(&x[i])
	}
	printf("\n\nReverse printing-\n\n");
	for(i=9;i>=0;i--)
	{
		printf("%d\t\t%d byte address array = %x\t%u\t%p\t%d\n",*(y+i),i+1,(y+i),(y+i),(y+i),(y+1));    //we can also use y[i],&y[i]
	}
	for(i=0;i<5;i++)
	{
		printf("\nPlease again enter %d number:  ",i+1);
		scanf("%d",(z+i));                    //we can also use &z[i]
		printf("\t\t\t\t\tAddress of %d = %d\n",*(z+i),(z+i));
		p[i]=&z[i];                           //we can also use *(p+i)=(z+i)
	}
	printf("\n\t\t\n\nAddress of first byte pointer = %d\n\n",&p);      //we can also use p
	for(i=0;i<5;i++)
	{
		printf("%d byte address of pointer = %d\t\t%d byte value of pointer = %d\t\t%d byte value of pointer value = %d\n",i+1,(p+i),i+1,*(p+i),i+1,*(*(&p[i])));   
		                                                //we can also use &p[i],p[i],*(*(p+i))
	}
	printf("\n\nTotal size of Pointer variable = %d\n",sizeof(p));
	printf("Total size of 10 numbers Array = %d\n",sizeof(x));
	printf("Total size of 10 numbers Copy Array = %d\n",sizeof(y));
	printf("Total size of 5 numbers another Array = %d\n",sizeof(z));
return 0;
getch();	
	
}
