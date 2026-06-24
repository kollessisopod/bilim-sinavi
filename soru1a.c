// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int arr[] = {4, 4, 5, 6, 10, 12, 9, 13, 9};
    int n = sizeof(arr) / sizeof(arr[0]);
    int output[n];
    int i,j;

    for (i = 0; i < n; i++) {
        output[i] = -1;   

        for (j = i + 1; j < n; j++) {
            if (arr[j] > arr[i]) {
                output[i] = arr[j];
                j = n;
            }
        }
    }

    printf("Ornek Dizi:  ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nCikti: ");
    for (i = 0; i < n; i++) {
        if (output[i] == -1)
            printf("- ");
        else
            printf("%d ", output[i]);
    }

    return 0;
}