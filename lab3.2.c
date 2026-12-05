#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    
   
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    
    
    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        return 1; 
    }
    
    int positive_sum = 0;
    int negative_sum = 0;
    
    
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        
        if (arr[i] > 0) {
            positive_sum += arr[i];
        } else if (arr[i] < 0) {
            negative_sum += arr[i];
        }
        
    }
    
    
    printf("%d\n", positive_sum);
    printf("%d\n", negative_sum);
    
    
    free(arr);
    
    return 0;
}
