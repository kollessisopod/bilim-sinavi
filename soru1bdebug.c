#include <stdio.h>

void printStack(int stack[], int top) {
    printf("Stack: [");
    for (int k = 0; k <= top; k++) {
        printf("%d", stack[k]);
        if (k < top) printf(", ");
    }
    printf("]\n");
}

int main() {
    int arr[] = {4, 4, 5, 6, 10, 12, 9, 13, 9};
    int n = sizeof(arr) / sizeof(arr[0]);

    int output[n];
    int stack[n];
    int top = -1;

    for (int i = n - 1; i >= 0; i--) {

        printf("i=%d arr[i]=%d\n", i, arr[i]);
        printStack(stack, top);

        while (top != -1 && stack[top] <= arr[i]) {
            top--;
            printStack(stack, top);
        }

        if (top == -1)
            output[i] = -1;
        else
            output[i] = stack[top];

        top++;
        stack[top] = arr[i];

        printStack(stack, top);
        printf("\n");
    }

    printf("Cikti: ");
    for (int i = 0; i < n; i++) {
        if (output[i] == -1)
            printf("- ");
        else
            printf("%d ", output[i]);
    }

    return 0;
}