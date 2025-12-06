#ifndef LM35_DRIVER_H
#define LM35_DRIVER_H

//#include "stm32u0xx_hal.h"   // MCU HAL header
#include "stm32u3xx_hal.h"


void LM35_Init(ADC_HandleTypeDef *hadc);
float LM35_ReadTemp(void);

#endif
