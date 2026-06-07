//WAP to find number of elements greater than 100 in a matrix of size 5*4.

#include<stdio.h>
#include<conio.h>
 void main()
 {
 	int i,j,a[4][3],m=0;
 	printf("Enter 12 elements:\n");
 	 for(i=0;i<4;i++){
 	 for(j=0;j<3;j++){
 	 scanf("%d",&a[i][j]);
 	 if(a[i][j]>100)
	            {m=m+1;}
     }
	 }
	     for(i=0;i<4;i++){
	     for(j=0;j<3;j++){
	 	printf("\t%d, ",a[i][j]);
        }
        printf("\n");
	    }
	printf("\nNumber of elements greater than 100= %d\n\n\n",m);
	 getch();
    	
 }
