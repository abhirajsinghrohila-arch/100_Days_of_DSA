#include <stdio.h>

int main() {
    int n, pos, x;

    printf("enter the size of array:");
    scanf("%d", &n);

    int arr[n + 1];   // Extra space for new element

    printf("enter the array elements:");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("enter the position to insert:");
    scanf("%d", &pos);

    printf("enter the element to insert:");
    scanf("%d", &x);

    // Validate position
    if(pos < 1 || pos > n + 1) {
        printf("Invalid position");
        return 0;
    }


    for(int i = n; i >= pos; i--) {
        arr[i] = arr[i - 1];
    }

    pos--;
    arr[pos - 1] = x;

    printf("array after insertion:");
    for(int i = 0; i <= n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
