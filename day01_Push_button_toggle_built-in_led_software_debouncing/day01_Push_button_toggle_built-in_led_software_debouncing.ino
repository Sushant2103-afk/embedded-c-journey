#define F_CPU 16000000UL
#include <avr/io.h>
#include <stdint.h>
#include <util/delay.h>
static_assert(sizeof(uint8_t) == 1, "Incorrect uint8_t size");
static_assert(sizeof(uint16_t) == 2, "Incorrect uint16_t size");
static_assert(sizeof(uint32_t) == 4, "Incorrect uint32_t size");

int main(void)
{
    DDRB |= (1 << DDB5);
    DDRB &= ~(1 << DDB0);

    PORTB |= (1 << PORTB0);
    PORTB &= ~(1 << PORTB5);

    uint8_t previousState = 1;

    while (1)
{
    uint8_t currentState = (PINB >> PINB0) & 1;

    if (currentState != previousState)
    {
        _delay_ms(20);

        uint8_t confirmedState = (PINB >> PINB0) & 1;

        if (confirmedState == currentState)
        {
            if (previousState == 1 && confirmedState == 0)
            {
                PORTB ^= (1 << PORTB5);
            }

            previousState = confirmedState;
        }
    }
}
}