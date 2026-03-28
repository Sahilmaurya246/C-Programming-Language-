
// Array me ek number kitni baar aaya hai, count karna hai.......

#include <stdio.h>

int main() {
    int arr[100], n, i, key,count= 0;

    printf("Enter number  length of Array : ");
    scanf("%d", &n);

    printf("Enter elements:");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter number to search: ");
    scanf("%d", &key);

    for(i = 0; i < n; i++) {
        if(arr[i] == key) {
            count++;
        }
    }

    printf("\nElement %d occurs %d times", key, count);

    return 0;
}