#include<stdio.h>
int main(){
    int a,b,c,d;
    scanf("%d %d",&a,&b);
    int mat1[a][b];//get input for mat1
    for (int i=0;i<a;i++){
        for (int j=0;j<b;j++){
            scanf("%d",&mat1[i][j]);
        }
    }
     scanf("%d %d",&c,&d);

    int mat2[c][d];//get input for mat2
    for (int i=0;i<c;i++){
        for (int j=0;j<d;j++){
            scanf("%d",&mat2[i][j]);
        }
    }
    int result[a][b];//creating another array to store the result
     for(int i=0;i<a;i++) {
        for (int j=0;j<b;j++){
            result[i][j]=mat1[i][j]-mat2[i][j];
        }
    }
         printf("Matrix subration\n");

         for (int i=0;i<a;i++){
            for(int j=0;j<b;j++){
                printf("%d ",result[i][j]);
            }
         printf("\n");
    }
}



