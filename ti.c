#include"stdio.h"
int main()
{
    int r1,c1,r2,c2,i,j,k;
    printf("Enter row and col for mat1:");
    scanf("%d %d",&r1,&c1);
    printf("Enter row and col for mat2:");
    scanf("%d %d",&r2,&c2);

    int mat1[r1][c1],mat2[r2][c2],res[r1][c2];
    
    printf("Enter element for mat1:\n");
        for(i=0;i<r1;i++){
            for(j=0;j<c1;j++){
                scanf("%d",&mat1[i][j]);
            }
        }
        printf("Enter element for mat2:\n");
        for(i=0;i<r2;i++){
            for(j=0;j<c2;j++){
                scanf("%d",&mat2[i][j]);
            }
        }
        for(i=0;i<r1;i++){
            for(j=0;j<c2;j++){
                res[i][j]=0;
            }
        }
        for(i=0;i<r1;i++){
            for(j=0;j<c2;j++){
                for(k=0;k<c1;k++){
                    res[i][j]+=mat1[i][j]*mat2[k][j];
                }
            }
        }
        printf("Multiplied matrix is....\n");
        for(i=0;i<r1;i++){
            for(j=0;j<c2;j++){
                printf("%d ",res[i][j]);
            }
            printf("\n");
        }
}