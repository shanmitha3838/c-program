#include<stdio.h>
int main(){
    int i,n,a;
    scanf("%d" , &n);
    scanf("%d" , &a);
    for(i=1;i<=10;i++){
        printf("%d*%d=%d\n",i,n,i*n);
    }
        for(i=1;i<=10;i++){
        printf("%d*%d=%d\n",i,a,i*a);
    }
    return 0;
}