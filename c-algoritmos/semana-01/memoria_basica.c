#include <stdio.h>
#include <stdlib.h>

void intercambiar(int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}

int main(void){
    int x=10,y=25;
    printf("Antes : x= %d, y= %d\n",x,y);
    intercambiar(&x,&y);
    printf("Despues: x= %d, y= %d\n",x,y);

    int *arr= calloc(5,sizeof(int));
    if (arr==NULL){
        fprintf(stderr, "Error: no se pudo asignar memoria\n");
        return 1;
    }
    for (int i=1;i<6;i++){
        arr[i-1]=10*i;
    }
    for (int i=1;i<6;i++){
        printf("Elemento %d : %d \n",i,arr[i-1]);
    
    }
    free(arr);
    arr=NULL;
    return 0;
}