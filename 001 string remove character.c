#include<stdio.h>
#include<string.h>

void del(char str[],char a){
    int i=0,w=0,l=strlen(str);
    while(i<=l){
        if (str[i]=='a'){
            i++;
            continue;
        }
        else{
            str[w++]=str[i++];
        }
    }
}

int main(){
    char s[100];
    fgets(s,100,stdin);
    char a;
    scanf("%c",&a);
    del(s,a);
    printf("%s",s);
}