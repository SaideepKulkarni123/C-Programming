#include<stdio.h>
#include<string.h>

void revstr(char str[]) {
    int i = 0;
    int j = strlen(str) - 1;
    char temp;

    while (i <= j) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}
    
void reverse(char str[],int start,int end){
    int i = start;
    int j = end;
    char temp;

    while(i<=j){
         temp = str[i];
         str[i] = str[j];
         str[j] = temp;
         i++;
         j--;
    }
}

void revwords(char str[]){
    revstr(str);
    int start = 0;
    for(int i = 0;i<strlen(str) - 1;i++){
       if(str[i] == ' ' || str[i] == '\0'){
          reverse(str,start,i-1);
          start = i+1;
       }
    }
}

int main(){
    char str[] = "I have many books";
    //revstr(str);
    //printf("%s\n",str);

    //reverse(str,2,5);
    revwords(str);
    printf("%s",str);
    return 0;
}