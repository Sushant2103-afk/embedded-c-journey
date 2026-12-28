#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>
#include <stdint.h>
#define LED_MASK (_BV(PB0)|_BV(PB1)|_BV(PB2))

void setPattern(uint8_t pattern)
{
  // PORTB &= ~LED_MASK;
  // PORTB |= (pattern & LED_MASK);
  PORTB = (PORTB & ~LED_MASK) | (pattern & LED_MASK);
}
int main(void)
{
  DDRB |= LED_MASK;
  while(1)
  {
    setPattern(1);
    _delay_ms(500);
    setPattern(2);
    _delay_ms(500);
    setPattern(4);
    _delay_ms(500);
    setPattern(7);
    _delay_ms(500);
    setPattern(0);
    _delay_ms(500);

  }
}