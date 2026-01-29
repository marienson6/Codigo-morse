#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

void app_main() {
  gpio_set_direction(15,GPIO_MODE_OUTPUT);
  gpio_set_level(15,1);
  gpio_set_direction(4,GPIO_MODE_OUTPUT);
  gpio_set_level(4,1);
  gpio_set_direction(2,GPIO_MODE_OUTPUT);
  gpio_set_level(2,1);
  gpio_set_direction(5,GPIO_MODE_OUTPUT);
  gpio_set_level(5,1);
  gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,1);
  gpio_set_direction(19,GPIO_MODE_OUTPUT);
  gpio_set_level(19,1);
  gpio_set_direction(21,GPIO_MODE_OUTPUT);
  gpio_set_level(21,1);
  gpio_set_direction(22,GPIO_MODE_OUTPUT);
  gpio_set_level(22,1);
  gpio_set_direction(23,GPIO_MODE_OUTPUT);
  gpio_set_level(23,1);
  
  printf("SOS!\n");// Apresenta mensagem 
  while (true) {
    vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_level(15,1);
   vTaskDelay(2000 / portTICK_PERIOD_MS);
  gpio_set_level(15,0);
  vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_level(4,1);
  vTaskDelay(2000 / portTICK_PERIOD_MS);
  gpio_set_level(4,0);
  // M "--"
  vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_level(2,1);
   vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_level(2,0);
  vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_level(5,1);
  vTaskDelay(2000 / portTICK_PERIOD_MS);
  gpio_set_level(5,0);
  // A ".-"
   vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_level(18,1);
   vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_level(18,0);
  vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_level(19,1);
  vTaskDelay(2000 / portTICK_PERIOD_MS);
  gpio_set_level(19,0);
  vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_level(21,1);
   vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_level(21,0);
  // R ".-."
  vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_level(22,1);
  vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_level(22,0);
   vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_level(23,1);
   vTaskDelay(100 / portTICK_PERIOD_MS);
  gpio_set_level(23,0);
  // I ".."
  }

}
