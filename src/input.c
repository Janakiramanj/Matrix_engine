#include"headers.h"
int size;
int** Get_data(){
	int i,j;
	int** data;
printf("Enter your matrix size:");
scanf("%d",&size);
printf("\n!!rows and coulmns are considered same for matrix operations ...");

data = malloc(size*(sizeof(int)));
for(i=0;i<size;i++){
	data[i]=malloc(size*(sizeof(int)));}

for(i=0;i<size;i++){
   for(j=0;j<size;j++){	   
    printf("\nEnter your matrix's [%d %d] element: ",i,j);
    scanf("%d",&data[i][j]);}}

return data;
}

int** Get_blocks(){
int** data;
int i;
data = malloc(size*(sizeof(int)));
for(i=0;i<size;i++){
	data[i]=malloc(size*(sizeof(int)));}

return data;
}

void print_matrix(int** data){
int i,j;
printf("\nyour matrix\n");
for(i=0;i<size;i++){
    printf("|");
   for(j=0;j<size;j++){	   
    printf("%d ",data[i][j]);}
    printf("| \n");}
}


