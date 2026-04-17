#ifndef LED_H
#define LED_H

typedef struct {
    int led_no;
    int *status;
} LED;

void initialize(LED *arr, int n);
void toggleLED(LED *l);
void display(LED *arr, int n);

#endif