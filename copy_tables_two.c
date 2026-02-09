#include<stdio.h>
int main(){
    int i,n,a;
    scanf("%d" , &n);
    scanf("%d" , &a);
    i=1;
    while(i<=10){
        printf("%d*%d=%d\n",i,n,i*n);
        i++;
    }
    i=1;
        while(i<=10){
        printf("%d*%d=%d\n",i,a,i*a);
        i++ ;
    }
    return 0;
}