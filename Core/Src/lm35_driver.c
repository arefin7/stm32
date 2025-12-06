#include "lm35_driver.h"

static ADC_HandleTypeDef *lm35_adc;   // store ADC handle

void LM35_Init(ADC_HandleTypeDef *hadc)
{
    lm35_adc = hadc;
    HAL_ADC_Start(lm35_adc);     // Start ADC once
}

float LM35_ReadTemp(void)
{
    HAL_ADC_PollForConversion(lm35_adc, 100);
    uint32_t adc_raw = HAL_ADC_GetValue(lm35_adc);

    /*
       LM35 output = 10mV per degree Celsius
       ADC 12-bit -> 4095
       Vref = 3.3V
       Temperature = (ADC_value / 4095)*330
    */
    float temp_c = ((float)adc_raw * 330.0f) / 4095.0f;
    return temp_c;
}
