#include <stdio.h>

int main()
{
    int a[2][2] = {{10, 12}, {14, 16}};
    int b[2][2] = {{5, 6}, {7, 8}};

    printf("Subtraction of matrices:\n");

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("%d ", a[i][j] - b[i][j]);
        }
        printf("\n");
    }

    return 0;
}
