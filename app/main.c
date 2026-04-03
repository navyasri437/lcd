#include<lcd.h>

void main()
{
	Init_LCD();
	while(1)
	{
		Set_LCD_Command(0x80); //First Line
		Set_LCD_Char('N');
		Set_LCD_Command(0xC0); // Second line
		Set_LCD_String("I am Navyasri");
		
		//hexa2ascii(TL0);
	}
}
	
