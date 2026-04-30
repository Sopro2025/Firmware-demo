#include "hal.h"

int button_read(void) {
    return HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_13);
}
