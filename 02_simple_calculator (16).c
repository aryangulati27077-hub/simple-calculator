/*
 * Project 2: Simple Calculator
 * Concepts: Switch Case, Operators, Functions
 * Features: Addition, subtraction, multiplication, division, and modulus.
 *
 * Compile: gcc 02_simple_calculator.c -o calculator
 * Run:     ./calculator
 */

#include <stdio.h>

void show_menu(void);
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);
int modulus(int a, int b);
void clear_input(void);

int main(void) {
    int choice;
    double a, b;

    do {
        show_menu();
        printf("Choose an operation (0 to exit): ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a menu number.\n");
            clear_input();
            continue;
        }

        if (choice == 0) {
            printf("Calculator closed.\n");
            break;
        }

        if (choice < 1 || choice > 5) {
            printf("Please choose an option from 1 to 5.\n");
            continue;
        }

        if (choice == 5) {
            int x, y;
            printf("Enter two integers: ");
            if (scanf("%d %d", &x, &y) != 2) {
                printf("Invalid integer input.\n");
                clear_input();
                continue;
            }
            if (y == 0) {
                printf("Modulus by zero is not allowed.\n");
            } else {
                printf("Result = %d\n", modulus(x, y));
            }
            continue;
        }

        printf("Enter two numbers: ");
        if (scanf("%lf %lf", &a, &b) != 2) {
            printf("Invalid number input.\n");
            clear_input();
            continue;
        }

        switch (choice) {
            case 1: printf("Result = %.2f\n", add(a, b)); break;
            case 2: printf("Result = %.2f\n", subtract(a, b)); break;
            case 3: printf("Result = %.2f\n", multiply(a, b)); break;
            case 4:
                if (b == 0.0) {
                    printf("Division by zero is not allowed.\n");
                } else {
                    printf("Result = %.2f\n", divide(a, b));
                }
                break;
        }
    } while (1);

    return 0;
}

void show_menu(void) {
    printf("\n========== SIMPLE CALCULATOR ==========\n");
    printf("1. Addition (+)\n");
    printf("2. Subtraction (-)\n");
    printf("3. Multiplication (*)\n");
    printf("4. Division (/)\n");
    printf("5. Modulus (%%) - integers only\n");
    printf("0. Exit\n");
}

double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
double divide(double a, double b) { return a / b; }
int modulus(int a, int b) { return a % b; }

void clear_input(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
        /* Discard invalid input. */
    }
}
