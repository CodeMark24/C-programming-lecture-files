#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>


int main() {
    /*
    char lname[30], fname[30];
    int id_num;

    puts("Enter last name, first name, ID:");
    scanf("%s%s%d", lname, fname, &id_num);
    printf("last name: %s\nfirst name: %s\nID: %d\n", fname, lname, id_num);

    // using gets and puts
    char name[30];
    printf("enter your name:");
    gets(name);
    printf("name:");
    puts(name);

    //using fgets
    char name[50];
    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);   // Safe input
    printf("You entered: %s", name);

    // using string.h functions
    char src[] = "unix";
    char dest[10];
    strcpy(dest, src);
    puts(dest);   // prints "unix"

    // using strcat() to join two strings
    char str1[20] = "Hello ";
    char str2[] = "World";
    strcat(str1, str2);
    puts(str1); // Output: Hello World

    // using strlen() to finf the length of a string

    char word[] = "Programming";
    size_t length;

    length = strlen(word);

    printf("The string is: %s\n", word);
    printf("Length of the string: %zu\n", length);

    */


    // comparing the first n characters of the strings, it returns zero when the check is true and other non zero values if false
    char s1[] = "The first string.";
    char s2[] = "The second string.";
    printf("%d\n", strncmp(s1, s2, 4)); // 0 (same first 4 chars)
    printf("%d\n", strncmp(s1, s2, 5)); // non-zero
            /* return values:
            < 0 → str1 < str2
            0 → equal
            > 0 → str1 > str2
            */
    char s3[] = "1234";
    char s4[] = "987654321";
    char s5[] = "12.345";

    int i = atoi(s3);   // converts from string to integer
    long l = atol(s4);  // converts from string to long integer
    double d = atof(s5); // converts from string to floating point or float

    printf("String: %s  Integer: %d\n", s3, i);
    printf("String: %s  Long: %ld\n", s4, l);
    printf("String: %s  Double: %.3f\n", s5, d);







    return 0;
}
