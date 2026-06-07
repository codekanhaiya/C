//WAP to comparing two string.

#include<stdio.h>
#include<conio.h>
#include<string.h>
void main()
{
	char x[]="Computer science & engineering",y[]="Computer science & Engineering";
	int lenx,leny ,i=0;
	lenx=strlen(x); leny=strlen(y);
	if(lenx==leny)
	{
	 while(i<=lenx)
	 {
	 	if(x[i]==y[i])
	 	{
	 		i++;
		}
		else
		{
			printf("Both string are not equal because:-\n%s != %s",x[i],y[i]);
			break;
		}
     }
	 printf("Conguratulation!\nBoth string are equal.");	
	}
	else
	{
	 printf("Both string is not equal in the length because:-\nLength of Ist string=%d\nLength of IInd string=%d",lenx,leny);
	}
	
}
