#include<stdio.h>
#include<string.h>

int main(){
    int choice;
       char ch[20];
       char str[20];
       char c;
    int len;
    char *ptr=NULL;
    printf("enter choice 0 for exit 1 for length 2 for finding character\n");
    scanf("%d", &choice);

    switch(choice){
        case 1:
            printf("enter string\n");
            scanf("%s",ch);
            len = strlen(ch);
            printf("length of string is %d\n",len);
            break;
        case 2:
         
            printf("enter string\n");
            scanf("%s",ch);
           
            printf("Enter character to find\n");
            scanf(" %c",&c);
            ptr = strchr(ch,c);
             if(ptr == NULL){
                printf(" character not found");
             }
             else{
                printf(" character found");
             }
          break;

    }
    return 0;
}