#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>

int main(int no_files,char *files[]){

    printf("the vaule of no_files :%d\n",no_files);

    for(int i=0;i<no_files;i++){
        printf("%d File is %s\n",i,files[i]);
    }




    return 0;
}