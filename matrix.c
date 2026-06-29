#include"stdio.h"
int main()
{
    int x[5] [3]={10,20,30,40,50,
                    5,6,7,8,9,
                    1,2,3,4,0
                    };
    int i,j;
    for(i=0;i<5;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d \t",x[i][j]);
        }
        printf("\n");
    }
}