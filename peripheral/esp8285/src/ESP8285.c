#include "../inc/esp8285.h"
#include <stdio.h>

void ESP8285_Init(UART_HandleTypeDef *huart){
    // Initialization code for ESP8285 using the provided UART handle
    printf("ESP8285 initialized with UART instance: %p\n", huart->Instance);
    int a = 0, b = 2;
    int c = a + b;
    printf("Test ESP8285 Init: %d + %d = %d\n", a, b, c);
}