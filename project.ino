#include <Arduino_FreeRTOS.h>

const uint8_t LED1_PIN = 8;
const uint8_t LED2_PIN = 12;
const uint8_t LED3_PIN = 13;

void vTaskLed1(void *arg) {
  pinMode(LED1_PIN, OUTPUT);
  bool state = false;

  while (1) {
    digitalWrite(LED1_PIN, state);
    state = !state;
    vTaskDelay(100 / portTICK_PERIOD_MS);
  }
}

void vTaskLed2(void *arg) {
  pinMode(LED2_PIN, OUTPUT);
  bool state = false;

  while (1) {
    digitalWrite(LED2_PIN, state);
    state = !state;
    vTaskDelay(500 / portTICK_PERIOD_MS);
  }
}

void vTaskLed3(void *arg) {
  pinMode(LED3_PIN, OUTPUT);
  bool state = false;

  while (1) {
    digitalWrite(LED3_PIN, state);
    state = !state;
    vTaskDelay(1000 / portTICK_PERIOD_MS);
  }
}

void setup() {
  xTaskCreate(vTaskLed1, "LED1", 128, NULL, 1, NULL);
  xTaskCreate(vTaskLed2, "LED2", 128, NULL, 1, NULL);
  xTaskCreate(vTaskLed3, "LED3", 128, NULL, 1, NULL);

  vTaskStartScheduler();
}

void loop() {
}