#include <stdio.h>
#include <math.h>

int main() {
    int n;
    

    printf("Enter the number of values: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    double values[n];
    double sum = 0.0;

   
    printf("Enter values : ");
    for (int i = 0; i < n; i++) {
        scanf("%lf", &values[i]);
        sum += values[i];
    }

   
    double mean = sum / n;

    
    double sum_squared_diff = 0.0;
    for (int i = 0; i < n; i++) {
        sum_squared_diff += pow(values[i] - mean, 2);
    }
    double variance = sum_squared_diff / n;

    
    double deviation = sqrt(variance);

    
    printf("Mean = %.2f\n", mean);
    printf("Variance = %.2f\n", variance);
    printf("Deviation = %.2f\n", deviation);

    return 0;
}

