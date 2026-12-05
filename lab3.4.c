#include <stdio.h>
#include <stdlib.h>

int main() {
    int m, n;

    
    printf("Enter no of rows, columns: ");
    if (scanf("%d %d", &m, &n) != 2) {
        return 1;
    }

    
    printf("Enter elements of matrix:\n");

    
    if (m != n) {
        printf("Matrix must be square matrix\n");
        return 0;
    }

    
    int **matrix = (int **)malloc(m * sizeof(int *));
    for (int i = 0; i < m; i++) {
        matrix[i] = (int *)malloc(m * sizeof(int));
    }

    
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    int is_lower_triangular = 1;

    
    for (int i = 0; i < m; i++) {
        for (int j = i + 1; j < m; j++) {
            if (matrix[i][j] != 0) {
                is_lower_triangular = 0;
                break;
            }
        }
        if (!is_lower_triangular) {
            break;
        }
    }

    
    if (is_lower_triangular) {
        printf("Lower triangular matrix\n");
    } else {
        printf("Not a lower triangular matrix\n");
    }

    
    for (int i = 0; i < m; i++) {
        free(matrix[i]);
    }
    free(matrix);

    return 0;
}
