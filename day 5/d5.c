#include <stdio.h>

int main() {
    int p, q;

    printf("enter the size of first log:");
    scanf("%d", &p);
    int arr1[p];

    printf("enter the elements of first log:");
    for(int i = 0; i < p; i++) {
        scanf("%d", &arr1[i]);
    }

    printf("enter the size of second log:");
    scanf("%d", &q);
    int arr2[q];

    printf("enter the elements of second log");
    for(int i = 0; i < q; i++) {
        scanf("%d", &arr2[i]);
    }

    int i = 0, j = 0;

    // Merge both arrays
    while(i < p && j < q) {
        if(arr1[i] <= arr2[j]) {
            printf("%d ", arr1[i]);
            i++;
        } else {
            printf("%d ", arr2[j]);
            j++;
        }
    }

printf("merged logs: ");
    while(i < p) {
        printf("%d ", arr1[i]);
        i++;
    }

    printf("merged logs:");
    while(j < q) {
        printf("%d ", arr2[j]);
        j++;
    }

    return 0;
}
