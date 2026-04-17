#include <stdio.h>
#include <stdlib.h>
#include "led.h"

// Initialize LEDs
void initialize(LED *arr, int n) {
    for (int i = 0; i < n; i++) {
        arr[i].led_no = i + 1;
        arr[i].status = (int *)malloc(sizeof(int));
        *(arr[i].status) = 0;  // OFF
    }
}

// Toggle LED
void toggleLED(LED *l) {
    if (*(l->status) == 1) {
        *(l->status) = 0;
    } else {
        *(l->status) = 1;
    }
}

// Display LEDs
void display(LED *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("LED %d:", arr[i].led_no);
        if (*(arr[i].status) == 0) {
            printf(" OFF");
        } else {
            printf(" ON");
        }
        printf("\n");
    }
    printf("\n");
}

int main() {
    int n, m;

    printf("Enter number of LEDs: ");
    scanf("%d", &n);

    printf("Enter number of times to toggle: ");
    scanf("%d", &m);

    // Dynamic allocation for array
    LED *arr = (LED *)malloc(n * sizeof(LED));

    initialize(arr, n);

    printf("\nInitial State:\n");
    display(arr, n);

    // Toggle alternately m times
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            toggleLED(&arr[j]);
        }
        display(arr, n);
    }

    // Free memory
    for (int i = 0; i < n; i++) {
        free(arr[i].status);
    }
    free(arr);

    return 0;
}