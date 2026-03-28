
// Binary Search programm 

#include <stdio.h>

int main() {
    int n, key;

    printf("Enter the length of Array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter the elements of sorted array : ");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the find Key: ");
    scanf("%d", &key);

    int low = 0, high = n - 1, mid;

    while(low <= high) {
        mid = (low + high) / 2;

        if(arr[mid] == key) {
            printf("Element found at index %d", mid);
            return 0;
        }
        else if(arr[mid] < key) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    printf("Element not found");
    return 0;
}