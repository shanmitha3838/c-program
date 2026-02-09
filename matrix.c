#include<stdio.h>
void addmatrix(int*a,int*b,int*res,int row,int cols){
    for(int i=0;i<row*cols;i++){
        (res+i)=(a+i)+*(b+i);
    }
}
int main(){
    int a[4][4],b[4][4],res[4][4];
    int i,j;
    printf("Enter elementds of first matrix(4*4):\n");
    for(i=0;i<4;i++)
    for(j=0;j<4;j++)
    scanf("%d",&a[i][j]);
    printf("Enter elements of second matrix(4*4):\n");
    for(i=0;i<4;i++)
    for(j=0;j<4;j++)
    scanf("%d",&b[i][j]);
   addmatrix((int*)a, (int*)b, (int*)res, 4, 4);
    printf("\n resultant matrix is:\n");
    for(i=0;i<4;i++){
        for(j=0;j<4;j++){
            printf("%d\t",res[i][j]);
        }
        printf("\n");
    }
    return 0;
}