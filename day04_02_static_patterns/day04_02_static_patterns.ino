#define F_CPU 16000000UL
#include <avr/io.h>
#include <stdint.h>
#include <util/delay.h>

#define BIT(n) (1U << (n))
#define LED_MASK (BIT(PB0) | BIT(PB1) | BIT(PB2))

void setPattern(uint8_t pattern)
{
  PORTB  = (PORTB & ~LED_MASK) | (LED_MASK & pattern);

}

uint8_t nextPattern(void)
{
  static const uint8_t  patterns[] = {1,2,4,7,0};
  static uint8_t index = 0;
  uint8_t length = sizeof(patterns)/sizeof(patterns[0]);
  uint8_t current = patterns[index];
  index ++;
  if(index == length)
  {
    index = 0;

  }
  return current;
}

int main(void)
{
  DDRB |= LED_MASK;
  while(1)
  {
    setPattern(nextPattern());
    _delay_ms(500);
  }
}