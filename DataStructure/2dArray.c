#include<stdio.h>

void search(int *arr, int row, int col){
	int i, j, key, hand=0;
	printf("\nGive Element for find location: ");
	scanf("%d",&key);
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
          if (key==*arr){
			printf("\nElement %d is found at [%d][%d]th position in this array.\n",key,i,j);
			hand=-1;
			break;
		}                                  
        arr++;    
		}
        arr+=50-(j);   
    }
	if(hand==0){
		printf("\nSorry! Element is not found.");
	}	
}

void traverse(int *arr, int row, int col) {
    printf(".......................................\n\nYour array: \n\n");
    int i, j;
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            printf("%d\t", *arr);                                     // we can use this:  *((arr + i * col) + j)  but here array must be full like as array[3][3], 9 elements will be present.
        arr++;      // for traverse each element of any row
		}
        arr+=50-(j);   // for traverse first element of any row because here array is defined like this:  array[50][50] so total maximum 250 can be present but we can use lesser so here arr=arr+200;
					   // we use 50 because here 4 byte integer size so 50*4=200 since arr+1 means 4 byte addition
					   // here j present total number of coloumn so if we take 3*3 then j=3, if 3*2 then j=2
        printf("\n");
    }
}

void update(int *arr, int row, int col){
	int posi,posj,add;
	add=(int)arr;
	printf("\nGive position in i,j manner: ");
	scanf("%d,%d",&posi, &posj);
//	printf("%d %d %d",posi,posj,arr);      for assurance
	printf("\nGive Element: ");
	//calculation to find address using formula:  a[i][j]=Base_Address+Integer_Size*[(i-LowerBoundOfRow)*NumberOfColumn+(j-LowerBoundOfColoumn]
	//    or                                      a[i][j]=B+W[(i-Lr)N+(j-Lc)]
	// in this case    B=arr, W=4, Lr=0, Lc=0, N=50<beacuse in main() array[50][50]>
	arr=add+((posi-0)*50+(posj-0))*4;
//	printf("%d",arr);
	scanf("%d",arr);
}

int main(){
	
	int flag, array[50][50],i,j,r,c;
	
	printf("\nHow many elements would you enter in 2D Array while limit is 2500 limit: \nRow: ");
	scanf("%d",&r);
	printf("Coloumn: ");
	scanf("%d",&c);
	printf("\nGive elements of 2D Array:\n");
	for(i=0; i<r; i++){
		for(j=0; j<c; j++){
			scanf("%d",&array[i][j]);
		}
	}
	
//	printf("\n For Showing address___________________________\n");
//	for(i=0; i<r; i++){
//		for(j=0; j<c; j++){
//			printf("%d\n",&array[i][j]);
//		}
//	}
	
	do{
		printf("\n__________________________________\nSelect any 1-D Array operation:=> \n\n");
		printf("\nInsertion........Enter 1\nDeletion.........Enter 2\nSearching........Enter 3\nTraversing.......Enter 4\nUpdation.........Enter 5\nExit.............Enter 0\n__________________________________\n");
		scanf("%d",&flag);	
		
		switch(flag){
			
//		case 1: idx=insert(array,idx);
//				break;
//					
//		case 2: idx=delete(array[0],r,c);
//				break;
					
		case 3: search(array[0],r,c);
				break;
					
		case 4: traverse(array[0],r,c);
				break;
					
		case 5: update(array[0],r,c);
				break;
					
		default: printf("You have pressed invalid key!");			
		}
					
	}while(flag!=0);
		
	return 0;
}
