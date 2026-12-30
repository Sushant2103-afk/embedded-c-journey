#define F_CPU 16000000UL
#include <stdint.h>
#include <util/delay.h>

int main(void)
{
  volatile uint8_t *ddr = (volatile uint8_t *)0x24;
  volatile uint8_t *port = (volatile uint8_t *)0x25;
  *ddr |= (1 << 5);
  *port &= ~(1 << 5);
  while(1)
  {
    *port ^= (1 << 5);
    _delay_ms(500);
    
  }
}