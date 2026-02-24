#include <stdio.h>

// Function declarations
void addition(int a[10][10], int b[10][10], int r, int c);
void multiplication(int a[10][10], int b[10][10], int r1, int c1, int r2, int c2);
void transpose(int a[10][10], int r, int c);

int main()
{
    int choice;
    int a[10][10], b[10][10];
    int r, c, r1, c1, r2, c2;
    int i, j;

    printf("---- Matrix Operations ----\n");
    printf("1. Matrix Addition\n");
    printf("2. Matrix Multiplication\n");
    printf("3. Matrix Transpose\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Enter rows and columns (max 10): ");
            scanf("%d %d", &r, &c);

            printf("Enter elements of Matrix A:\n");
            for(i=0; i<r; i++)
                for(j=0; j<c; j++)
                    scanf("%d", &a[i][j]);

            printf("Enter elements of Matrix B:\n");
            for(i=0; i<r; i++)
                for(j=0; j<c; j++)
                    scanf("%d", &b[i][j]);

            addition(a, b, r, c);
            break;

        case 2:
            printf("Enter rows and columns of Matrix A (max 10): ");
            scanf("%d %d", &r1, &c1);

            printf("Enter rows and columns of Matrix B (max 10): ");
            scanf("%d %d", &r2, &c2);

            if(c1 != r2)
            {
                printf("Matrix multiplication not possible!\n");
                return 0;
            }

            printf("Enter elements of Matrix A:\n");
            for(i=0; i<r1; i++)
                for(j=0; j<c1; j++)
                    scanf("%d", &a[i][j]);

            printf("Enter elements of Matrix B:\n");
            for(i=0; i<r2; i++)
                for(j=0; j<c2; j++)
                    scanf("%d", &b[i][j]);

            multiplication(a, b, r1, c1, r2, c2);
            break;

        case 3:
            printf("Enter rows and columns (max 10): ");
            scanf("%d %d", &r, &c);

            printf("Enter matrix elements:\n");
            for(i=0; i<r; i++)
                for(j=0; j<c; j++)
                    scanf("%d", &a[i][j]);

            transpose(a, r, c);
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}


// ================= FUNCTION DEFINITIONS =================


// Matrix Addition
void addition(int a[10][10], int b[10][10], int r, int c)
{
    int sum[10][10];
    int i, j;

    printf("Result of Addition:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
}


// Matrix Multiplication
void multiplication(int a[10][10], int b[10][10], int r1, int c1, int r2, int c2)
{
    int result[10][10];
    int i, j, k;

    printf("Result of Multiplication:\n");

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            result[i][j] = 0;
            for(k = 0; k < c1; k++)
            {
                result[i][j] += a[i][k] * b[k][j];
            }
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }
}


// Matrix Transpose
void transpose(int a[10][10], int r, int c)
{
    int i, j;

    printf("Transpose of Matrix:\n");

    for(i = 0; i < c; i++)
    {
        for(j = 0; j < r; j++)
        {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
}