#pragma once

#ifdef __cplusplus
extern "C" {
#endif

#include  "usart.h"

void ESP8285_Init(UART_HandleTypeDef* huart);

#ifdef __cplusplus
}
#endif