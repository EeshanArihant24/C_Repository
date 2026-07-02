                          // Read a single character using getchar() function.
/*
#include<stdio.h>
int main(){
int character;
character = getchar();
printf("entered character is : %c",character);
return 0;
}*/


/*
                          // C program to implement putchar to print the char entered by the user.
#include<stdio.h>
int main(){
int character;
printf("enter any character: ");
character = getchar();
printf("the entered character is : ");
putchar(character);
return 0;
}*/


/*
                          // C program to read multiple character using getchar().
#include<stdio.h>
int main(){
int s = 24;
int x;
while(s--){
x = getchar();
putchar(x);
}
return 0;
}*/

 

/*
                         // C program to read characters using do while loop
#include<stdio.h>
int main(){
int ch,i=0;
char str[100];
printf("enter the chracters: \n");
do{
ch = getchar();
str[i]=ch;
i++;
}while(ch != '\n');
str[i-1]= '\0';
printf("entered characters are: %s\n",str);
return 0;
}*/


/*
#include<stdio.h>
int main(){
char ch;
int n;
printf("enter a character: ");
ch = getchar();
printf("you entered: ");
putchar(ch);
printf("\n enter a number: ");
scanf("%d",&n);
printf("square of %d is %d\n",n,n*n);
return 0;
}*/


/*
                         //Print ASCII value of character
#include<stdio.h>
int main(){
int ch;
int n;
printf("enter a character: ");
ch = getchar();
printf("you entered: ");
putchar(ch);
printf("ASCII value of %c is %d\n",ch,ch);
printf("enter a number: ");
scanf("%d",&n);
printf("square of %d is %d\n",n , n*n);
return 0
	;
}














































