#include <stdio.h>
#include <stdlib.h>

int **crear_matriz(int filas,int columnas){
    int **matriz=calloc(filas,sizeof(int *));
    if (matriz==NULL){
        fprintf(stderr,"Error : no se pudo asignar memoria\n");
        return NULL;
    }
    for (int i=0;i<filas;i++){
        matriz[i]=calloc(columnas,sizeof(int));
        if (matriz[i]==NULL){
            fprintf(stderr,"Error : no se pudo asignar memoria\n");
            for (int j=0;j<i;j++){
                free(matriz[j]);
                matriz[j]=NULL;
            }
            free(matriz);
            matriz=NULL;
            return NULL;
        }
    }
    return matriz;
}
void liberar_matriz(int ***matriz, int filas){
    for (int i=0;i<filas;i++){
        free((*matriz)[i]);
        (*matriz)[i]=NULL;
    }
    free(*matriz);
    *matriz=NULL;
}

int main(void){
int **matriz;
matriz = crear_matriz(3,4);

if (matriz==NULL){
    return 1;
}

for (int i=0;i<3;i++){
    for (int j=0;j<4;j++){
        matriz[i][j]=i*10+j;
    }
}
for (int i=0;i<3;i++){
    for (int j=0;j<4;j++){
        printf("%-5d",matriz[i][j]);
    }
    printf("\n");
}
liberar_matriz(&matriz,3);

    return 0;
}