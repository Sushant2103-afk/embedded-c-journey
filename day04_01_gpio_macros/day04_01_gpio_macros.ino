#define F_CPU 16000000UL
#include <stdint.h>
#include <avr/io.h>

#define BIT(n) (1U << n)
#define SET_BIT(reg,bit) ((reg) |= (BIT(bit)))
#define CLEAR_BIT(reg,bit) ((reg) &= ~(BIT(bit)))
#define TOGGLE_BIT(reg,bit) ((reg) ^= (BIT(bit)))
#define READ_BIT(reg,bit) ((reg >> bit) & 1U)
#define WRITE_BIT(reg,bit,value) (((value) != 0) ? (SET_BIT(reg,bit)) : (CLEAR_BIT(reg,bit)))

#define LED1 PB0
#define LED2 PB1
#define BUTTON PD2

int main(void)
{
  SET_BIT(DDRB,LED1);
  SET_BIT(DDRB,LED2);
  CLEAR_BIT(DDRD,BUTTON);
  SET_BIT(PORTD,BUTTON);

  while(1)
  {
    uint8_t button = READ_BIT(PIND,BUTTON);
    WRITE_BIT(PORTB,LED1,button);
    WRITE_BIT(PORTB,LED2,!button);
  }
}