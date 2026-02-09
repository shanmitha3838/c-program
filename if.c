#include<stdio.h>
 int main(){

    FILE*fp;
    fp=fopen("file.txt","w");
    
    fprintf(fp,"my first text file");
 fclose(fp);
 return 0;
 }