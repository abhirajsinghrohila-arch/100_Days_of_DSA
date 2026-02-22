#include <stdio.h>

int main() {
    int n;
    printf("enter the size of array:");
    scanf("%d", &n);

    int arr[n];
printf("enter the elements of array:");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    if(n > 0) {
        
        printf("%d ", arr[0]);   // First element is always unique
        
        for(int i = 1; i < n; i++) {
            if(arr[i] != arr[i - 1]) {
                printf("%d ", arr[i]);
            }
        }
    }

    return 0;
}
