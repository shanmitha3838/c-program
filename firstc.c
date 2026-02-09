#include<stdio.h>
 int main(){
FILE*fp;
fp=fopen("file.txt","w");
    fprintf(fp,"shanmi.BSCCT");
fclose(fp);
return 0;
}