#include <stdio.h>

int main() {
    int n, k;

    printf("enter the size of array:");
    scanf("%d", &n);

    int arr[n];

    printf("enter the array elements:");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("enter the elements to search:");
    scanf("%d", &k);

    int comparisons = 0;
    int found = 0;

    // Linear Search
    for(int i = 0; i < n; i++) {
        comparisons++;  // Count each comparison

        if(arr[i] == k) {
            printf("Found at index %d\n", i);
            found = 1;
            break;
        }
    }

    if(!found) {
        printf("Not Found\n");
    }

    printf("Comparisons = %d", comparisons);

    return 0;
}
