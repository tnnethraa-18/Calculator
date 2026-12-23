#include <stdio.h>
#include <string.h>
#include <math.h>
#include "calculator.h"
#include "stack.h"

int main()
{
    Stack history;
    initialize(&history);

    int choice;
    double a, b, result;
    Calculation current;

    while (1)
    {
        printf("\n========== SMART CALCULATOR ==========\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Modulus\n");
        printf("6. Power\n");
        printf("7. Square Root\n");
        printf("8. View History\n");
        printf("9. Undo Last Calculation\n");
        printf("10. Clear History\n");
        printf("0. Exit\n");

        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }

        if (choice == 0)
        {
            printf("Thank you for using Smart Calculator!\n");
            break;
        }

        if (choice == 8)
        {
            display(&history);
            continue;
        }

        if (choice == 9)
        {
            pop(&history);
            printf("Last calculation removed!\n");
            continue;
        }

        if (choice == 10)
        {
            initialize(&history);
            printf("History cleared!\n");
            continue;
        }

        if (choice < 1 || choice > 7)
        {
            printf("Invalid choice!\n");
            continue;
        }

        printf("Enter first number: ");
        if (scanf("%lf", &a) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }

        if (choice == 7)
        {
            result = squareRoot(a);
            snprintf(current.expression, sizeof(current.expression),
                     "sqrt(%.2lf)", a);
        }
        else
        {
            printf("Enter second number: ");
            if (scanf("%lf", &b) != 1)
            {
                printf("Invalid input!\n");
                return 1;
            }

            switch (choice)
            {
                case 1:
                    result = add(a, b);
                    snprintf(current.expression, sizeof(current.expression),
                             "%.2lf + %.2lf", a, b);
                    break;

                case 2:
                    result = subtract(a, b);
                    snprintf(current.expression, sizeof(current.expression),
                             "%.2lf - %.2lf", a, b);
                    break;

                case 3:
                    result = multiply(a, b);
                    snprintf(current.expression, sizeof(current.expression),
                             "%.2lf * %.2lf", a, b);
                    break;

                case 4:
                    result = divide(a, b);
                    snprintf(current.expression, sizeof(current.expression),
                             "%.2lf / %.2lf", a, b);
                    break;

                case 5:
                    if (a != (int)a || b != (int)b)
                    {
                        printf("Modulus requires integers!\n");
                        continue;
                    }
                    if (b == 0)
                    {
                        printf("Error: Modulus by zero!\n");
                        continue;
                    }
                    result = modulus((int)a, (int)b);
                    snprintf(current.expression, sizeof(current.expression),
                             "%d %% %d", (int)a, (int)b);
                    break;

                case 6:
                    result = power(a, b);
                    snprintf(current.expression, sizeof(current.expression),
                             "%.2lf ^ %.2lf", a, b);
                    break;
            }
        }

        if (isnan(result) || isinf(result))
        {
            printf("Invalid result!\n");
            continue;
        }

        printf("Result = %.2lf\n", result);

        current.result = result;
        push(&history, current);
    }

    return 0;
}