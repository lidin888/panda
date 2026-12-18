// minimal code to fake a panda for tests
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

#include "utils.h"

#define ALLOW_DEBUG

#define ENTER_CRITICAL() 0
#define EXIT_CRITICAL() 0

void print(const char *a) {
  printf("%s", a);
}

void puth(unsigned int i) {
  printf("%u", i);
}

typedef struct {
  uint32_t CNT;
} TIM_TypeDef;

TIM_TypeDef timer;
TIM_TypeDef *MICROSECOND_TIMER = &timer;

uint32_t microsecond_timer_get(void) {
  return MICROSECOND_TIMER->CNT;
}

typedef uint32_t GPIO_TypeDef;

// restored STM32F4 board descriptors use ADC channel configs and interrupt IDs
#define NUM_INTERRUPTS 102U
typedef enum {
  SysTick_IRQn = -1,
  NonMaskableInt_IRQn = -14,
  HardFault_IRQn = -13,
} IRQn_Type;
typedef struct ADC_TypeDef ADC_TypeDef;
#include "board/stm32f4/lladc_declarations.h"
