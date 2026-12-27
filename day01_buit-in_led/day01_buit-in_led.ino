#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>
#include<stdint.h>
static_assert(sizeof(uint8_t) == 1, "Incorrect uint8_t size");
static_assert(sizeof(uint16_t) == 2,"Incorrect uint16_t size");
static_assert(sizeof(uint32_t) == 4,"Incorrect uint32_t size");

int main(void)
{
  DDRB |=(1 <<DDB5);
  uint8_t count = 0;
  while(1)
  {
    PORTB |= (1 << PORTB5);
    _delay_ms(200);

    PORTB &= ~(1 << PORTB5);
    _delay_ms(500);

    count++;
  }
}