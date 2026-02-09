#include<stdio.h>
#include<stdlib.h>
int main(int argc,char argv[]){
    FILE(*src *dest);
    char ch;
    int char=0,words=0,lines=0,inword=0;
    if(argc!=3){
        printf("usage=%s<src><dest>",argv[0]);
        return ;
    }
    src=fopen(argv[1]),"r";
    dest=fopen(argv)[2],"w";
    if(src==NULL||dest==NULL){
        printf("Error opening files");
        return 0;
    }
    while(ch=fgetc(src)!=EOF){
        fputc(ch,dest);
        char++;
        if(ch=='\n')
        lines++;
    if(isspace(ch))
    isword=0;
else if(isword=0)
isword=1;
word++;
    }
    fprintf(dest,"\n\nTotal character:%d\n",characters);
    fprintf(dest,"\nNo of words:%d\n",words);
    fprintf(dest,"\nNo of lines:%d\n",lines);
    fclose(src);
    fclose(dest);
    printf("File copied succesfully statistics appended \n");
    return 0;
}