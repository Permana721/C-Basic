#include <stdio.h>
#include <stdbool.h> // -> add this param before use boolean variable

int main() {
    // INTEGER VARIABLE
    int age = 19;
    int year = 2026;
    int quantity = 2;

    printf("Your age is %d years old\n", age);
    printf("This year is %d\n", year);
    printf("You have ordered %d x items\n", quantity);

    // FLOAT VARIABLE
    float gpa = 3.7;
    float price = 19.99;
    float temperature = -10.1;

    printf("Your GPA is %.3f\n", gpa); // C has a default behavior of displaying 5 digit zero after the decimal use -> %.(what zero number you need)f
    printf("Your GPA is %f\n", gpa); // Normal output without %.(number)
    printf("The price is $%f\n", price);
    printf("The temperature is %f℃\n", temperature);

    // DOUBLE VARIABLE
    double pi = 3.14159265358979;
    double e = 2.7182818284590;

    printf("The value of pi is %.15lf\n", pi); // lf = long float
    printf("The value of e is %.15lf\n", e);

    // CHAR VARIABLE
    char grade = 'A';
    char symbol = '!';
    char currency[] = "Rp";

    printf("Your grade is %c\n", grade);
    printf("Your favorite symbol is %c\n", symbol);
    printf("The currency is %s\n", currency);

    // STRING VARIABLE IN C LANGUAGE
    char name[] = "Permana Surya Dharma";
    char food[] = "Bakso";
    char email[] = "mana321@mail.com";

    printf("Hello %s\n", name);
    printf("Your favorite food is %s\n", food);
    printf("Your email is %s\n", email);

    // BOOLEAN VARIABLE
    bool isOffline = false;
    bool isOnline = true;

    printf("%d\n", isOnline);
    printf("%d\n", isOffline);

    if(isOnline){
        printf("You are ONLINE\n");
    } else if (isOffline) {
        printf("You are OFFLINE");
    }
    
    // int = whole numbers (4 bytes in modern systems)
    // float = single-precision decimal number (4 bytes)
    // double = double-precision decimal number (8 bytes)
    // char = single character (1 bytes)
    // char[] = array of characters (size varies) 
    // bool = true or false (1 byte, requires <stdbool.h>)

    return 0;
}