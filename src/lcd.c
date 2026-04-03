#include<reg51.h>
#include<set_clr.h>
#include<delay.h>

#define LCD_Port P2
#define Set_LCD_Command_Mode()  clr_bit(P3,BIT5)    //Command Mode -> RS =0
#define Set_LCD_Data_Mode()  set_bit(P3,BIT5)       //Data Mode -> RS =1

static void Set_LCD_Clock()// By sir it is low to high but i made hogh to low sa per lcd configuration-->but both are working fine
{
	set_bit(P3,BIT7);
	delay(1000);
	clr_bit(P3,BIT7);
}


static void Write_LCD_Port(unsigned char value)
{
	LCD_Port = value;
}


void Set_LCD_Command(unsigned char command)
{
	Write_LCD_Port(command);
	Set_LCD_Command_Mode();
	Set_LCD_Clock();
}

void Set_LCD_Char(unsigned char Data)
{
	Write_LCD_Port(Data);
	Set_LCD_Data_Mode();
	Set_LCD_Clock();
}

void Set_LCD_String(unsigned char *str)
{
	while(*str!='\0')
	{
		Set_LCD_Char(*str);
		str++;
	}
}

void hexa2ascii(unsigned char value)//0xff - 0 t0 255
{
	unsigned char x,d1,d2,d3;
	x = value/10;//25
	d3 = value%10;//5
	d2 = x%10;//5
	d1 = x/10;//2
	Set_LCD_Char(d1+0x30);
	Set_LCD_Char(d2+0x30);
	Set_LCD_Char(d3+0x30);
}


void Init_LCD()
{
	Set_LCD_Command(0x38);
	Set_LCD_Command(0x0E);
	Set_LCD_Command(0x06);
}
	
