#include "stm32f10x.h"
#include "Delay.h"
#include "OLED.h"
#include "Encoder.h"
#include "Key.h"
#include "Menu.h"

int main(void)
{
	OLED_Init();
	Encoder_Init();
	Key_Init();
	
	Main_Menu();
	while (1)
	{
		
	}
}
