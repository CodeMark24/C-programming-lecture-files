#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_USERS 100
#define MAX_LENGTH 50

typedef struct {
    char username[MAX_LENGTH];
    char password[MAX_LENGTH];
    char email[MAX_LENGTH];
} User;

User users[MAX_USERS];
int userCount = 0;

void clearInputBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int isValidEmail(char *email) {
    int atCount = 0;
    int dotAfterAt = 0;
    int atPosition = -1;

    for (int i = 0; email[i] != '\0'; i++) {
        if (email[i] == '@') {
            atCount++;
            atPosition = i;
        }
        if (atCount == 1 && email[i] == '.' && i > atPosition) {
            dotAfterAt = 1;
        }
    }

    return (atCount == 1 && dotAfterAt && atPosition > 0);
}

int usernameExists(char *username) {
    for (int i = 0; i < userCount; i++) {
        if (strcmp(users[i].username, username) == 0) {
            return 1;
        }
    }
    return 0;
}

void signUp() {
    if (userCount >= MAX_USERS) {
        printf("\nSorry, maximum user limit reached.\n");
        return;
    }

    User newUser;

    printf("\n=== User Sign Up ===\n\n");

    // Get username
    while (1) {
        printf("Enter username (3-20 characters): ");
        scanf("%49s", newUser.username);
        clearInputBuffer();

        int len = strlen(newUser.username);
        if (len < 3 || len > 20) {
            printf("Username must be between 3 and 20 characters. Try again.\n");
            continue;
        }

        if (usernameExists(newUser.username)) {
            printf("Username already exists. Please choose another.\n");
            continue;
        }

        break;
    }

    // Get password
    while (1) {
        printf("Enter password (minimum 6 characters): ");
        scanf("%49s", newUser.password);
        clearInputBuffer();

        if (strlen(newUser.password) < 6) {
            printf("Password must be at least 6 characters. Try again.\n");
            continue;
        }

        break;
    }

    // Get email
    while (1) {
        printf("Enter email address: ");
        scanf("%49s", newUser.email);
        clearInputBuffer();

        if (!isValidEmail(newUser.email)) {
            printf("Invalid email format. Try again.\n");
            continue;
        }

        break;
    }

    // Save user
    users[userCount] = newUser;
    userCount++;

    printf("\nSign up successful! Welcome, %s!\n", newUser.username);
}

void displayUsers() {
    if (userCount == 0) {
        printf("\nNo users registered yet.\n");
        return;
    }

    printf("\n=== Registered Users ===\n\n");
    for (int i = 0; i < userCount; i++) {
        printf("%d. Username: %s | Email: %s\n", i + 1, users[i].username, users[i].email);
    }
}

int main() {
    int choice;

    printf("Welcome to the Sign Up System\n");

    while (1) {
        printf("\n--- Main Menu ---\n");
        printf("1. Sign Up\n");
        printf("2. View Registered Users\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            clearInputBuffer();
            printf("Invalid input. Please enter a number.\n");
            continue;
        }
        clearInputBuffer();

        switch (choice) {
            case 1:
                signUp();
                break;
            case 2:
                displayUsers();
                break;
            case 3:
                printf("\nThank you for using the Sign Up System. Goodbye!\n");
                return 0;
            default:
                printf("Invalid choice. Please select 1-3.\n");
        }
    }

    return 0;
}
