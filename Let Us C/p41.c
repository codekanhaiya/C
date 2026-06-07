//Generate first 25 terms of Fibonacci sequence using recursion.
#include<stdio.h>
int fibo(int);
int main()
{
	int terms = 25,i,n=0;
	for(i=1;i<=terms;i++)
	{
		printf("%d\t",fibo(n));
		n++;
	}
	
	return 0;
}
int fibo(int num)
{
	if(num==0 || num==1)
		return num;
	else
		return(fibo(num-1)+fibo(num-2));
}
