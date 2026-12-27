#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>
#include <stdint.h>
static_assert(sizeof(uint8_t) == 1,"Incorrect uint8_t size");
static_assert(sizeof(uint16_t) == 2,"Incorrect uint16_t size");
static_assert(sizeof(uint32_t) == 4,"Incorrect uint32_t size");
int main(void)
{
  DDRB |=(1 << DDB5); //Data Direction Register B(Configuration of Port B as output for built-in led)
  DDRB |=(1 << DDB0); // Configuration of Port B as output for external led
  uint8_t count = 0;
    while(1)
  {
    PORTB |= (1 << PORTB5); //led on
    PORTB &= ~(1 << PORTB0);//led off
    _delay_ms(500);
    PORTB &= ~(1 << PORTB5);
    PORTB |= (1 << PORTB0);
    _delay_ms(500);

    count++;
  }
}