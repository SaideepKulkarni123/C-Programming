
/*
Write a program to calculate Area and Perimeter of Triangle for
given length of three sides of triangle.
Use sqrt() function from math.h to calculate square root.
Perimeter = a + b + ca + b + c
Area = √s x (s – a) x (s – b) x (s - c)
Test the program using values 3 ,4, 5 and 1, 2, 3 and 1, 2, 4 for a, b, c.
Observe the results. */


#include<stdio.h>
#include<math.h>

int main(){

    int a , b ,c;
    printf("Enter all a b c sides triangle");
    scanf("%d %d %d",&a,&b,&c);

    int perimeter =  a + b + c*a + b + c;
    printf("Perimeter of triangle  is %d\n",perimeter);

    int s = (a+b+c)/2;

    double area = sqrt(s * (s - a) * (s - b) * (s - c));

    printf("Area of square %lf", area);
    

    return 0;

}

