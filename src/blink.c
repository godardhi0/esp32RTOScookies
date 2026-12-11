#include <stdio.h>
// for vTaskDelay function 
#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

#include "sdkconfig.h"

// for uint8_t
#include <stdint.h>

#define BLINK_GPIO 19
static uint8_t led_state = 0;

static void blink_led(void){

    gpio_set_level(BLINK_GPIO, led_state);
}

static void configure_led(void)
{
    gpio_reset_pin(BLINK_GPIO);
    /* Set the GPIO as a push/pull output */
    gpio_set_direction(BLINK_GPIO, GPIO_MODE_OUTPUT);

}

void app_main(void)
{
    configure_led();

    while(1)
    {
        blink_led();
        led_state = !led_state;
        /* xTicksToDelay is the number of ticks a task that called vTaskDelay should 
            wait before moving in READ state
        */
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}