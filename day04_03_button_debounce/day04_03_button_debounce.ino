#define F_CPU 16000000UL
#include <avr/io.h>
#include <stdint.h>
#include <util/delay.h>
#define BIT(n) (1U << (n))
#define SET_BIT(reg,bit) ((reg) |= (BIT(bit)))
#define CLEAR_BIT(reg,bit) ((reg) &= ~(BIT(bit)))
#define TOGGLE_BIT(reg,bit) ((reg) ^= (BIT(bit)))
#define READ_BIT(reg,bit) (((reg) >> (bit)) & 1U)
#define DEBOUNCE_MAX 3U
#define LED PB5
#define BUTTON PD2
uint8_t debounce(uint8_t raw)
{
  static uint8_t count = 0;
  static uint8_t stable = 0;
  if(raw)
  {
    if(count < DEBOUNCE_MAX)
    {
    count ++;
    }
  } 
  else
  {
    if(count > 0)
    {
    count --;
    }
  }

  if(count == DEBOUNCE_MAX)
  {
    stable = 1;
  }
  else if(count == 0)
  {
    stable = 0;
  }

  return stable;
}
int main(void)
{
  SET_BIT(DDRB,LED);
  CLEAR_BIT(PORTB,LED);
  CLEAR_BIT(DDRD,BUTTON);
  SET_BIT(PORTD,BUTTON);
  uint8_t previous = 0;
  while(1)
  {
    uint8_t button = READ_BIT(PIND,BUTTON);
    uint8_t currentstate = debounce(!button);
    if(previous == 0 && currentstate == 1)
    {
      TOGGLE_BIT(PORTB,LED);
    }
    previous = currentstate;
    _delay_ms(10);

  }
}