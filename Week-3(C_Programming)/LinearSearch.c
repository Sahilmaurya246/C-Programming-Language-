
/// Linear Search programm

#include <stdio.h>

int main() {
    int n,key,find=0;
    printf("Enter the length of Array: ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter the elements of array : ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    printf("Enter the find Key :");
    scanf("%d",&key);
    
    for(int i = 0; i < n; i++) {
        if(arr[i] == key) {
            printf("Element found at index ! %d", i);
            find = 1;
            break;
        }
    }

    if(find == 0) {
        printf("Element not found ! ");
    }

    return 0;
}