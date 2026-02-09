#include <stdio.h>
int main(){
    FILE *fp;

    fp= fopen("third.c","r");
    char line(1000);
    fgets(line,sizeof(line),fp)
    printf("%s",line);
    fclose(fp);
    return 0;
}