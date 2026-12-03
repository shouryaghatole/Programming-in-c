#include <stdio.h>

int main() {
    int m, n;
    int a[100][100];
    int isLower = 1;

    printf("Enter no of rows, columns: ");
    scanf("%d %d", &m, &n);

    printf("Enter elements of matrix:\n");

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    if (m != n) {
        printf("Matrix must be square matrix\n");
        return 0;
    }

   
    for (int i = 0; i < m; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i][j] != 0) {
                isLower = 0;
                break;
            }
        }
    }

    if (isLower)
        printf("Lower triangular matrix\n");
    else
