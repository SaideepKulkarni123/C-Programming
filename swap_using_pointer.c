#include<stdio.h>
/*
int main(){
    int num = 20;
    int *ptr;
    ptr = &num;
    printf("num = %d  num = %d",&num , ptr);
    return 0;
}*/

void swap(int *num1 , int *num2);

int main(){
    int num1 , num2;
   printf("Enter numbers num1 ,num2\n");
   scanf("%d %d",&num1 ,&num2);
   printf(" num1 = %d  ,num2 = %d \n",num1 , num2);
   swap(&num1,&num2);
  printf(" \nnum1 = %d  ,num2 = %d ",num1 , num2);
  return 0;
}
void swap(int *num1 , int *num2){
    int temp ;
    temp = *num1;
    *num1 = *num2;
    *num2 = temp;
}