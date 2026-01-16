#include<stdio.h>
#define MAX 10

void inputMatrix(int r , int c , int a[MAX][MAX]){
    for(int i = 0 ; i < r ; i++){
        for(int j = 0 ; j < c ; j++){
            scanf("%d",&a[i][j]);
        }
    }
}    
    
void displayMatrix(int r , int c , int a[MAX][MAX]){
    for(int i = 0 ; i < r ; i++){
        for(int j = 0 ; j < c ; j++){
            printf("%d ",a[i][j]);
        }
        
        printf("\n");
    }
}

void matrixaddition(int r , int c , int a[MAX][MAX] , int b[MAX][MAX] , int add[MAX][MAX]){
    for(int i = 0 ; i < r ; i++){
        for(int j = 0 ; j < c ; j++){
            add[i][j] = a[i][j] + b[i][j];
        }
    }
}

void matrixmultiplication(int r1 , int c1 , int r2 , int c2 , int a[MAX][MAX] , int b[MAX][MAX] , int mul[MAX][MAX]){
    if(c1 != r2){
        printf("matrix multiplication not possible!");
    }else{
        for(int i = 0 ; i < r1 ; i++){
            for(int j = 0 ; j < c2 ; j++){
                mul[i][j] = 0;
                for(int k = 0 ; k < c2 ; k++){
                    mul[i][j] += a[i][k] * b[k][j];
                }
            }
        }
    }
}

void transpose(int r , int c , int a[MAX][MAX] , int trans[MAX][MAX]){
    for(int i = 0 ; i < r ; i++){
        for(int j = 0 ; j < c ; j++){
            trans[j][i] = a[i][j];
        }
    }
}

    int main(){
    int r1, c1, r2, c2;
    int a[MAX][MAX], b[MAX][MAX];
    int add[MAX][MAX], mul[MAX][MAX], trans[MAX][MAX];

    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter elements of first matrix:\n");
    inputMatrix(r1, c1, a);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);
    printf("Enter elements of second matrix:\n");
    inputMatrix(r2, c2, b);

    
    if(r1 == r2 && c1 == c2){
        matrixaddition(r1, c1, a, b, add);
        printf("\nMatrix Addition:\n");
        displayMatrix(r1, c1, add);
    }else{
        printf("\nMatrix addition not possible!\n");
    }

    
    if(c1 == r2){
        matrixmultiplication(r1, c1, r2, c2, a, b, mul);
        printf("\nMatrix Multiplication:\n");
        displayMatrix(r1, c2, mul);
    }

   
    transpose(r1, c1, a, trans);
    printf("\nTranspose of First Matrix:\n");
    displayMatrix(c1, r1, trans);

    return 0;
}

    
