//WAP to acccept n elements in an array and print the revrse order.

#include<stdio.h>
#include<conio.h>
 main()
 {
  int a[20],i,n;
  printf("How many elements: ");
  scanf("%d",&n);
  printf("Please enter No.-\n");
  for (i=0;i<n;i++)
  {scanf("%d",&a[i]);}
  printf("Reverse print-\n\a");
  for (i=n-1;i>=0;i--){
  printf("%d\n",a[i]);}
  getch();	
 }
