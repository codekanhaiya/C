/*WAP to accept 100 elements into an array and print how many positive number,negative numbers,zero,
odd numbers,even numbers,natural numbers,whole numbers,integer numbers,composite numbers,prime numbers,
rational numbers,irrational numbers exit.*/

#include<stdio.h>
#include<conio.h>
int main()
{
	int a[100],n,i,b;
	int P=0,N=0,Z=0,O=0,E=0,Nu=0,W=0,I=0,C=0,Pr=0,R=0,Ir=0;
	printf("     How many numbers will you print ?\n     Reply=");
	scanf("%d",&n);
	printf("So print your numbers-\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
		if(a[i]>0)      {P=P+1;}
		if(a[i]<0)      {N=N+1;}
		if(a[i]==0)     {Z=Z+1;}
		if(a[i]>0&&a[i]%2!=0)   {O=O+1;}
		if(a[i]>0&&a[i]%2==0)   {E=E+1;}
		if(a[i]>0)      {Nu=Nu+1;}
		if(a[i]>=0)     {W=W+1;}
		if(a[i]>=0||a[i]<=0)    {I=I+1;}
		for(b=2;b<a[i];b++)
		{
		{
			if(a[i]%b==0)
			 break;
		}
		if(b==a[i]) {Pr=Pr+1;}
		else       {C=C+1;}
	    }
    }
    printf("\n\n%d Positive numbers in this Array.\n",P);
    printf("%d Negative numbers in this Array.\n",N);
    printf("%d Zero numbers in this Array.\n",Z);
    printf("%d Odd numbers in this Array.\n",O);
    printf("%d Even numbers in this Array.\n",E);
    printf("%d Natural numbers in this Array.\n",Nu);
    printf("%d Whole numbers in this Array.\n",W);
    printf("%d Integer numbers in this Array.\n",I);
    printf("%d Prime numbers in this Array.\n",Pr);
    printf("%d Composite numbers in this Array.\n",C);
	return 0;
	getch ;
}
