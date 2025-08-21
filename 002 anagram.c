#include<stdio.h>
#include<string.h>
#include<ctype.h>

int chek(char w[],char q[],int l){
    int wo[123]={0};
    int wt[123]={0};
    for(int i=0;i<l;i++){
        wo[w[i]]++;
        wt[q[i]]++;
    }
    for(int i=85;i<123;i++){
        if(wo[i]!=wt[i]){
            return 1;
        }
    }
    return 0;
}

int main(){
    char w1[100],w2[100];
    fgets(w1,100,stdin);
    fgets(w2,100,stdin);
    for (int i = 0; w1[i]; i++) {
        w1[i] = tolower(w1[i]);
    }
    for (int i = 0; w2[i]; i++) {
        w2[i] = tolower(w2[i]);
    }
    int l1,l2;
    l1=strlen(w1);
    l2=strlen(w2);
    if(l1!=l2){
        printf("Nai hai lala");
        return 0;
    }
    if(chek(w1,w2,l1)==0){
        printf("Hai");
    }
    else{
        printf("Nai hai lala");
    }
}