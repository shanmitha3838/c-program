#include<stdio.h>
#include<ctype.h>
#include<string.h>
int main(){
    char str[200];
    int i,count=0;
    printf("Enter a sentence:");
    fgets(str,sizeof(str),stdin);
    for(i=0;str[i]!='\n';i++){
        char ch=tolower(str[i]);
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
            count++;
        }
    }
    printf("Number of vowels:%d\n",count);
    return 0;
}