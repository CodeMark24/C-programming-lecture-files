#include <stdio.h>

int main(){
int age;
printf("Enter your age: ");
scanf("%d",&age);

// checking the users input age
if (age < 18){
    printf("You must be 18 or older.\n");
    printf("Access denied\n");
    goto end_program;
}
printf("Access granted.\n");
printf("you can proceed\n");
end_program:
     printf("=====end of program=====");

return 0;
}
