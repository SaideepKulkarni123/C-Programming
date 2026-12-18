#include<stdio.h>
int main(){
    printf("enter any 5 digit no");
 int  a[5];
 int isPalindrome;
   for(int i = 0;i<5;i++){
    scanf("%d",&a[i]);
   }
    
   for(int i = 0 ; i<5/2;i++){
    if(a[0] == a[4-i]){
        isPalindrome = 1;
    }
    else{
        isPalindrome = 0;
    }
   }

   if(isPalindrome){
    printf("no is palindrome");
   }
   else{
    printf("no is not palindrome"); 
   }

  
return 0;

  
}