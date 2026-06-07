//Depth First Search Coding
#include<stdio.h>
#include<conio.h>
#define max 7
void  depth_first_search(int adj[][max], int visited[], int start)
{
  int stack[max];
  int top=-1,i,k;
  for(k=0;k<max;k++)  //again visited matrix is initialised with 0 
      visited[k] = 0;
      
stack[++top] = start;
//printf("%c-",start + 65);
visited[start] = 1;

while(top!=-1)    //stack is empty
   {
     start = stack[top--];
	 printf("%c-",start + 65);
	 for(i=0;i<max;i++)
	 {
	 	if(adj[start][i] && visited[i] == 0)
	 	{
	 		stack[++top] = i;
	 		visited[i] = 1;
		 }
		 }	
   }
}

int main()
{
	int visited[max]={0};  //visited matrix in 1D
	int adj[max][max],i,start,j; //Adjacency Matrix in 2D
	printf("\n Enter The Adjacency matrix: ");
	for(i=0;i<max;i++)
	for(j=0;j<max;j++)
	scanf("%d ",&adj[i][j]);
	printf("Give me start node to tarversal: ");
	scanf("%d",&start);
	printf("BFS Traversal:  ");
	   depth_first_search(adj,visited,start);
	
	getch();
	return 0;
}
