// Online C compiler to run C program online
#include <stdio.h>
int main() {
return 0}

// Explicit Type coersion
int type_coersion() {
    int age = 20;
    float newnum = (float) age;
    printf("age %d \n",age);
    printf("float age %f \n",newnum);
    return 0;
}

Displaying name and age
int basic_variable_use() {
    int age;
    char name[10];
    printf("Your Name is ");
    scanf("%s",name);
    printf("Your age is ");
    scanf("%d",&age);
    printf("Your age is %d and your name is %s \n",age,name);
    return 0;
}

// Sum of three numbers
int sum_of_three_numbers() {
    int a,b,c,sum;
    printf("Enter the first number : ");
    scanf("%d",&a);
    printf("Enter the second number : ");
    scanf("%d",&b);
    printf("Enter the third number : ");
    scanf("%d",&c);
    sum = a+b+c;
    printf("Their sum is : %d",sum);
    return 0;
}

// Greater of two numbers
int greater_of_two_numbers() {
    int a,b;
    printf("Enter the first number : ");
    scanf("%d",&a);
    printf("Enter the second number : ");
    scanf("%d",&b);
    if (a>b){printf("First number is bigger");}
    else {printf("Second number is bigger");}
    return 0;
}

// Simple interest
int simple_interest() {
    float p,r,t;
    float si;
    printf("Enter the principal amount : ");
    scanf("%f",&p);
    printf("Enter the rate of interest per interval : ");
    scanf("%f",&r);
    printf("Enter the enter the number of intervals : ");
    scanf("%f",&t);
    si = (p*r*t)/100;
    printf("The calculated simple interest is : %f",si);
    return 0;
}

Even odd program
int checking_even_odd_program() {
    int a;
    printf("Enter the number : ");
    scanf("%d",&a);
    if (a%2 == 0){printf("Even");}
    else {printf("Odd");}
    return 0;
}

// Swapping two numbers with using temp variable
int swapping_with_temp() {
    int a,b,c;
    printf("Enter the first number : ");
    scanf("%d",&a);
    printf("Enter the second number : ");
    scanf("%d",&b);
    c = a;
    a = b;
    b = c;
    printf(" \n \n first number : %d",a);
    printf(" second number : %d",b);
}

// Swapping two numbers with using temp variable
int swapping_without_temp() {
    int a,b;
    printf("Enter the first number : ");
    scanf("%d",&a);
    printf("Enter the second number : ");
    scanf("%d",&b);
    a = a+b;
    b = a-b;
    a = a-b;
    printf(" \n \n first number : %d",a);
    printf(" second number : %d",b);
}

// Area of circle
int area_of_circle() {
    float r,a;
    printf("Enter the radius : ");
    scanf("%f",&r);
    a = r*r*3.14;
    printf("The area is : %f",a);
    return 0;
}
