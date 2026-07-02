/*
                               //Find greatest of the three numbers
#include<stdio.h>

//Declaring the function --> [ returntype Func_name(prameters) ]

int greatest(int,int,int);

void main(){
	int a,b,c;

printf("Enter a number: \n");
scanf("%d",&a);
printf("Enter a number: \n");
scanf("%d",&b);
printf("Enter a number: \n");
scanf("%d",&c);
int result = greatest(a,b,c);
printf("Result: %d",result);
}
int greatest(int a,int b,int c){
printf("Calculate\n");
if(a>b && a>c){
return a;
}
else if(b>a && b>c){
return b;
}
else{
	return c;
}
}*/


/*
                                 // Find smallest of the three numbers
#include<stdio.h>

int smallest(int,int ,int);

void main(){
int A,B,C;

printf("Enter A: \n");
scanf("%d",&A);
printf("Enter B:\n");
scanf("%d",&B);
printf("Enter C:\n");
scanf("%d",&C);

int result = smallest(A,B,C);
printf("Result = %d",result);
}
int smallest(int A, int B,int C){
 if(A<B && A<C){
 return A;
 }
 else if(B<A && B<C){
 return B;
 }
 else{
 return C;
 }
}*/


/*
                                  //Find Average of three numbers
#include<stdio.h>
float avg(int,int,int);
void main(){
int a,b,c;
printf("Enter a:\n");
scanf("%d",&a);
printf("Enter b:\n");
scanf("%d",&b);
printf("Enter c:\n");
scanf("%d",&c);

float result = avg(a,b,c);
printf("Result = %.2f\n",result);
}
float avg(int a,int b,int c){
return (a+b+c)/3.0;
}*/

/*
                                  //Find Square of number
#include<stdio.h>
int square(int);
void main(){
int n;
printf("Enter a number:\n");
scanf("%d",&n);
int result = square(n);
printf("Result = %d\n",result);
}
int square(int n){
return n*n;
}*/



/*
                                  //Find the number is Even or Odd
#include<stdio.h>
int isEven(int);
int main(){
int n;
printf("Enter n:\n");
scanf("%d",&n);

int result = isEven(n);
printf("Result = %d",result);
}
int n;
int isEven(int n){
if(n%2==0){
return 1;
}
else{
return 0;
}
}*/


/*
                                   //Find Factorial of a number
#include<stdio.h>
unsigned long long Factorial(int);
void main(){
int n;
printf("Enter a number:\n");
scanf("%d",&n);
unsigned long long result = Factorial(n);
if(n>=0){
printf("Result = %llu",result);
}
}
unsigned long long Factorial(int n){
if(n<0){
printf("Not Defined:\n");
return 0;
}
if(n==0){
return 1;
}
return n*Factorial(n-1);
}*/



                                  
