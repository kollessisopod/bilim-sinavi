// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int arr[] = {4, 4, 5, 6, 10, 12, 9, 13, 9};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i,j;
    int output[n];
    int stack[n];
    int top = -1; 

    for (int i = n - 1; i >= 0; i--) {

        while (top != -1 && stack[top] <= arr[i]) {
            top--;
        }

        if (top == -1) {
            output[i] = -1;
        } else {
            output[i] = stack[top];
        }

        top++;
        stack[top] = arr[i];
    }

    printf("Ornek:  ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nCikti: ");
    for (int i = 0; i < n; i++) {
        if (output[i] == -1) {
            printf("- ");
        } else {
            printf("%d ", output[i]);
        }
    }

    return 0;
}