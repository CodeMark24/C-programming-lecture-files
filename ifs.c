// a simple program to illustrate if statements
#include <stdio.h>

int main(){
int age;

// prompt the user to enter their age
printf("Enter your age:");
scanf("%d",&age);
// an example of a nested if statement
if (age >= 18){
    printf("this user is an adult.\n");
    if (age < 35){
        printf("this user is a youth");
    }else {
    printf("this user isn't a youth.");
    }

}
else {
    printf("this user is a child");
}


/*
else {
printf("this user isn't an adult.");
}


int i = 0;
/*
// a for loop to print the name 10 times.
for (i=0; i<10; i++){
    if (i == 5)
        break;
    printf("%d\n", i);


}
printf("\n\n");
// a while loop that prints a given value 10 times
int p = 1;
while(p < 10){
    printf("%d\n",p);
    p++;
}








int a = 0;
do {
    printf("%d", a);

        a++;
        if (a == 5)
        continue;


    } while(a < 10);
    int day;
    printf("enter a value for the day of the week: ");
    scanf("%d", &day);

    switch(day){
case(1):
    printf("Monday");
    break;
case(2):
    printf("Tuesday");
    break;
case(3):
    printf("Wednesday");
    break;
case(4):
    printf("Thursday");
    break;
case(5):
    printf("Friday");
    break;
case(6):
    printf("Saturday");
    break;
case(7):
    printf("Sunday");
    break;
default:
    printf("invalid input");
    return;

    }









    return 0;
}
