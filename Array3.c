//WAP to accept n elements into an array and print whether the array is Palindrome number or not.

#include<stdio.h>
#include<conio.h>
 void main()
 {
 	int x[20],i,n,c=0;
	int rem,r=0;
 	printf("How many elements will you print~ ");
 	scanf("%d",&n);
 	for(i=0;i<n;i++)
 	{
	 scanf("%d",&x[i]);
	 c=x[i];
	 while(c>0)
	 {
	 	rem=c%10;
	 	r=r*10+rem;
	 	c=c/10;
	 }
	 if(x[i]==r)
	  printf("It is Palindrome Number.\n\n");
	 else{printf("It is not Palindrome Number.\n\n");} 
	  r=0;
	}
	getch(); 
 }
