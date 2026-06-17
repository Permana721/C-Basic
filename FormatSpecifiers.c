#include <stdio.h>

int main() {
    // NORMAL FORMAT SPECIFIERS
    printf("NORMAL MODIFIER\n");
    int age = 25;
    float price = 19.99;
    double pi = 3.14159265358979;
    char symbol = '!';
    char name[] = "Permana Surya Dharma";

    printf("%d\n", age);
    printf("%.3f\n", price);
    printf("%.15lf\n", pi);
    printf("%c\n", symbol);
    printf("%s\n", name);

    // OPTIONAL MODIFIER (WIDTH FORMAT SPECIFIERS)
    printf("\nOPTIONAL MODIFIER (WIDTH FORMAT SPECIFIERS)\n");
    int num1 = 1;
    int num2 = 10;
    int num3 = -100;

    printf("%3d\n", num1); // add 2 width before number of characters to print
    printf("%3d\n", num2); // add 1 width before number of characters to print because the number already have 2 number
    printf("%3d\n", num3); // add 0 width before number of characters to print because the number already have 3 number

    printf("%-3d\n", num1); 
    printf("%-3d\n", num2);
    printf("%-3d\n", num3);

    printf("%03d\n", num1); // use zero to fill the blank value in width
    printf("%03d\n", num2); // use zero to fill the blank value in width
    printf("%03d\n", num3); // use zero to fill the blank value in width

    printf("%+3d\n", num1); 
    printf("%+3d\n", num2); 
    printf("%+3d\n", num3);

    // OPTIONAL MODIFIER (PRECISION FORMAT SPECIFIERS)
    printf("\nOPTIONAL MODIFIER (PRECISION FORMAT SPECIFIERS)\n");
    float price1 = 19.99;
    float price2 = 1.50;
    float price3 = -100.00;

    printf("%.2f\n", price1);
    printf("%.2f\n", price2);
    printf("%.2f\n", price3);

    // WIDTH, PRECISION, FLAG
    printf("WIDTH, PRECISION, FLAG MODIFIER\n");
    float prices1 = 19.99;
    float prices2 = 1.50;
    float prices3 = -100.00;

    printf("%+7.2f\n", prices1);
    printf("%+7.2f\n", prices2);
    printf("%+7.2f\n", prices3);

    return 0;
}