#include <stdio.h>

int main() {
    int n, pos;

    printf("enter the size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("enter the array elements:");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("enter the position to delete:");
    
    scanf("%d", &pos);

    // Check if position is valid
    if(pos < 1 || pos > n) {
        printf("Invalid position");
        return 0;
    }

    pos--;
    for(int i = pos - 1; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    printf("array after deletion: ");
    for(int i = 0; i < n - 1; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
