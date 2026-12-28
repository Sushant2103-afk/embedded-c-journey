#define F_CPU 16000000UL
#include <avr/io.h>
#include <stdint.h>

#define LED_MASK (_BV(PB0) | _BV(PB1) | _BV(PB2))
#define BUTTON_MASK (_BV(PD2) | _BV(PD3))

void setPattern(uint8_t pattern)
{
  PORTB = (PORTB & ~ LED_MASK) | (pattern & LED_MASK);

}
int main(void)
{
  DDRB |= LED_MASK;
  DDRD &= ~BUTTON_MASK;
  PORTD |= BUTTON_MASK;
  
  while(1)
  {
    uint8_t buttons = ((uint8_t)~PIND >> 2) & 0x03;
    switch(buttons)
    {
      case 0:
        setPattern(0);
        break;
      case 1:
        setPattern(1);
        break;
      case 2:
        setPattern(2);
        break;
      case 3:
        setPattern(7);
        break;
    }
  }
}