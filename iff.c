// a simple program to illustrate if statements
#include <stdio.h>

int main(){
// declare a variable age
int age;

// prompt the user to enter their age
printf("Enter your age:");
scanf("%d",&age);

if (age >= 18){
    printf("this user is an adult.\n");
    if (age <= 35){
        printf("this user is a youth");
    }
    else {
    printf("this user isn't a youth.");
    }
     } //// executes this if the condition is false
else {
    printf("this user is a child");
}
return 0;
}
