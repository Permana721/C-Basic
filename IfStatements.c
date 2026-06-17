#include <stdio.h>
#include <string.h>

int main() {
    // int age = 99;

    // if (age >= 18){
    //     printf("You're an adult\n");
    // } else if (age >= 65) {
    //     printf("You are a senior");
    // } else if(age < 0) {
    //     printf("You haven't been born yet\n");
    // } else if (age == 0) {
    //     printf("You are a newborn");
    // } else {
    //     printf("You're a child\n");
    // }

    char name[50] = "";

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';

    if(strlen(name) == 0) {
        printf("You did not enter your name!\n");
    } else {
        printf("Hello %s\n", name);
    }

    return 0;
}