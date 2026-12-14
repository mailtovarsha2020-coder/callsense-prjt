#include <stdio.h>
#include "driver/gpio.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#define LED GPIO_NUM_18
#define BUTTON GPIO_NUM_4

void app_main(void)
{
    gpio_set_direction(LED, GPIO_MODE_OUTPUT);
    gpio_set_direction(BUTTON, GPIO_MODE_INPUT);
    gpio_set_pull_mode(BUTTON, GPIO_PULLUP_ONLY);

    while (1)
    {
        if (gpio_get_level(BUTTON) == 0)
        {
            gpio_set_level(LED, 1);
            printf("Button Pressed - LED ON\n");
        }
        else
        {
            gpio_set_level(LED, 0);
            printf("Button Released - LED OFF\n");
        }

        vTaskDelay(pdMS_TO_TICKS(200));
    }
}