//WAP to accept two arrays of N elements and print whether they are equal or not.

#include"Stdio.h"
#include"conio.h"
main()
{
	int a[40],b[40],i,n,flag=0;
	printf("\n\nPlease enter number of elements: ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("\n\n\nEnter %d element of the first array~",i+1);
		scanf("%d",&a[i]);
		printf("Enter %d element of the second array~",i+1);
		scanf("%d",&b[i]);
	}
    i=0;
	while(i<n)
	{
		if(a[i]==b[i])
		{i++;}
	    else
	    {flag=1;
		break;}
		
	}
        if(flag==0)
		{printf("\nFIRST ARRAY ELEMENT = SECOND ARRAY ELEMENT");}
		else 
    	{printf("\nFIRST ARRAY ELEMENT != SECOND ARRAY ELEMENT");}
    	getch;
}




