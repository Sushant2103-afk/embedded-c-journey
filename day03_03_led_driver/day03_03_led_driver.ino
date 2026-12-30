#define F_CPU 16000000UL 
#include <avr/io.h>
#include <util/delay.h>
#include <stdint.h>

typedef struct{
  volatile uint8_t *ddr;
  volatile uint8_t *port;
  uint8_t pin;
}LED;

void ledInit(const LED *led)
{
  *(led->ddr) |= (1U << led->pin);
}
void ledOn(const LED *led)
{
  *(led->port) |= (1U << led->pin);
}
void ledOff(const LED *led)
{
  *(led->port) &= ~(1U << led->pin);
}

int main(void)
{
  LED leds[] =
  {
    {&DDRB,&PORTB,PB0},
    {&DDRB,&PORTB,PB1},
    {&DDRB,&PORTB,PB2}
  };
  
  LED *ptr = leds;
  uint8_t length = sizeof(leds)/sizeof(leds[0]);

  for(uint8_t i = 0;i < length;i++)
  {
    ledInit(ptr + i);
    ledOff(ptr + i);
  }
  while(1)
  {
    for(uint8_t i = 0;i < length;i++)
    {
      ledOn(ptr + i);
      _delay_ms(500);
      ledOff(ptr + i);
      
    }
  }
}