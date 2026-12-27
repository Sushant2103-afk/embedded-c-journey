#include<stdio.h>
#include<stdint.h>
int main(void)
{
    printf("char: %zu bytes\n",sizeof(char));
    printf("int: %zu bytes\n",sizeof(int));
    printf("long: %zu bytes\n",sizeof(long));

    printf("uint8_t: %zu bytes\n",sizeof(uint8_t));
    printf("unit16_t: %zu bytes\n",sizeof(uint16_t));
    printf("uint32_t: %zu bytes\n",sizeof(uint32_t));

    return 0;
}