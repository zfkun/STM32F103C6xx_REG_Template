#include "stm32f10x.h"                  // Device header

int main(void)
{
	// GPIOC Enable
	RCC->APB2ENR |= 1 << 4;
	
	// PC13 Config -> Output & 50MHz -> 0011 -> 0x03
	GPIOC->CRH &= ~(0xF << (4 * (13 - 8))); // clear flag
	GPIOC->CRH |= 0x3 << (4 * (13 - 8)); // set flag
	
	// PC13 Output (Low for LED On)
	GPIOC->ODR |= 0 << 13;
	
	while(1)
	{
		
	}
}
