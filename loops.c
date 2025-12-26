#include <stdio.h>


int main(){
    /*
int x;
int y=1;

for (x = 0; x<5; x++){
    if(x == 2){
     break;
    }
    printf("%d\t\t\t",x);}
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
    }
*/

int month;
//enter avalue btn 1 and 12
printf("enter a value:");
scanf("%d",&month);


switch(month){
case(1):
    printf("january");
    break;
case(2):
    printf("feb");
    break;
case(3):
    printf("march");
    break;
default:
    printf("invalid value");
    }
    return 0;
}











