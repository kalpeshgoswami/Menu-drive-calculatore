#include <stdio.h>

int add(int a, int b)
{
    return a + b;
}

int sub(int a, int b)
{
    return a - b;
}

int mul(int a, int b)
{
    return a * b;
}

float divi(int a, int b)
{
    return (float)a / b;
}

int mod(int a, int b)
{
    return a % b;
}

int main()
{
    int a, b;
    char ch;

    while (1)
    {
        printf("\n+ Addition");
        printf("\n- Subtraction");
        printf("\n* Multiplication");
        printf("\n/ Division");
        printf("\n%% Modulus");
        printf("\nq Quit");
        printf("\nEnter your choice: ");
        scanf(" %c", &ch);

        if (ch == 'q' || ch == 'Q')
            break;

        printf("Enter two numbers: ");
        scanf("%d %d", &a, &b);

        switch (ch)
        {
        case '+':
            printf("Result = %d", add(a, b));
            break;
        case '-':
            printf("Result = %d", sub(a, b));
            break;
        case '*':
            printf("Result = %d", mul(a, b));
            break;
        case '/':
            if (b != 0)
                printf("Result = %.2f", divi(a, b));
            else
                printf("Error! Division by zero");
            break;
        case '%':
            if (b != 0)
                printf("Result = %d", mod(a, b));
            else
                printf("Error! Modulus by zero");
            break;
        default:
            printf("Invalid choice");
        }
    }

    return 0;
}
