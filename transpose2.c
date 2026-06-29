#include"stdio.h"
int main()
{
    int row,cols;
    printf("Enter row and cols of a matrix : ");
    scanf("%d %d",&row,&cols);

    int mat[row][cols],trans[cols][row];

    printf("Enter the elements of the matrix:");
    for(int i=0;i<row;i++){
        for(int j=0;j<cols;j++){
            scanf("%d",&mat[row][cols]);
        }
    }
    for(int i=0;i<row;i++){
        for(int j=0;j<cols;j++){
            trans[j][i]=mat[i][j];
        }
    }
    printf("Transposed Matrix :");
    for(int i=0;i<cols;i++){
        for(int j=0;j<row;j++){
            printf("%d ",trans[i][j]);
        }
    }

}