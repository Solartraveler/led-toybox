#pragma once

#include <stdint.h>

#define ADC_MAX 4095

#define ADC_VBAT_CHANNEL 18U

typedef void (*AdcIsrCallback)(void);

uint16_t AdcGet(uint32_t channel);

void AdcInit(void);

void AdcWatchdogEnable(uint32_t channel, uint16_t lowerThreshold, uint16_t upperThreshold, AdcIsrCallback callback);

void AdcWatchdogDisable(void);

void AdcStop(void);

