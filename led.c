#include "hal.h"

void led_init(void) {
    HAL_GPIO_Init(GPIOA, GPIO_PIN_5);
}

void led_toggle(void) {
    HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_5);
}
