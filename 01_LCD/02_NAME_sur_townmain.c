#include<p18f4580.h>
#define RS PORTCbits.RC0
#define EN PORTCbits.RC1


void delay(int a)
{
int i,j;
for(i=0; i<a; i++)
for(j=0; j<i; j++);
}
void LCD_DATA(char val)
{
PORTD = val;//SENDING DATA TO LCD
RS = 1;//SET FOR DATA
EN = 1;//high pulse
delay(100);
EN = 0;//LOW PULSE
}
void LCD_CMD(int val)
{
PORTD = val;//SENDING DATA TO LCD
RS = 0;//SET FOR DATA
EN = 1;//HIGH PULSE
delay(100);
EN = 0;//LOW PULSE
}
void string( const rom char *s)
{
 while (*s!='\0')
{
LCD_DATA(*s);
s++;
}

}
void main(void)
{
//dec -->no
char str[];

int i;
//dir
TRISD = 0X00;//PORTD ALL PINS SET AS O/P
TRISCbits.RC0 = 0;//RS SET AS O/P
TRISCbits.RC1 = 0;//RS SET AS O/P
TRISCbits.RC2 = 0;//RS SET AS O/P

//OTHER Init
//--LCD INIT
LCD_CMD(0x0F); //LCD ON & CURSOR BLINK
LCD_CMD(0x01); //CLEAR THE SCREEN
LCD_CMD(0x06); //LCD ON & CURSOR BLINK
LCD_CMD(0x38); //LCD ON & CURSOR BLINK
LCD_CMD(0x80); //CUR : R1 &C0

while(1)
{
//operation
LCD_CMD(0x83); ///first line mid col
string("Purva_");
LCD_CMD(0xC3);
string("Simran_");

delay(100);
LCD_CMD(0x01);
}
}
