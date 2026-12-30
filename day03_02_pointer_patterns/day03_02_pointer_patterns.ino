#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>
#include <stdint.h>

#define LED_MASK (_BV(PB0) | _BV(PB1) | _BV(PB2))
void setPattern(uint8_t pattern)
{
  PORTB = (PORTB & ~ LED_MASK) | (pattern & LED_MASK);
}
int main(void)
{
  DDRB |= LED_MASK;
  const int8_t pattern[] = {1,2,4,7,0};
  const uint8_t *ptr = pattern;
  uint8_t length = sizeof(pattern)/sizeof(pattern[0]);

  while(1)
  {
    for(uint8_t i = 0;i < length;i++)
    {
      setPattern(*(ptr + i));
      _delay_ms(500);
    }
  }

}