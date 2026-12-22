#include<p18f4580.h>
#define RS PORTCbits.RC0
#define EN PORTCbits.RC1
#define LED PORTCbits.RC2

void delay(int a)
{
int i,j;
for(i=0; i<a; i++)
for(j=0; j<i; j++);
}

void LCD_DATA(int a)
{
PORTD=a;
RS=1;
EN=1;
delay(100);
EN=0;
}
void LCD_CMD(int a)
{
PORTD=a;
RS=0;
EN=1;
delay(100);
EN=0;
}
void LCD_Init(void)
{
LCD_CMD(0X0C);
LCD_CMD(0X01);
LCD_CMD(0X06);
LCD_CMD(0X38);
LCD_CMD(0X80);
}
void string(const rom char *s)
{
while(*s)
LCD_DATA(*s++);
}

void main(void)
{
//dec-->
//dir
TRISC = 0X00;
TRISD = 0X00;
ADCON1 = 0X0F;

//OTHER Init
//LCD Init 
LCD_Init();

//INTERRUPT Init
RCONbits.IPEN =0;
INTCON=0X90;
INTCON2bits.INTEDG0=1;

LED=0;

while(1)
{
LCD_CMD(0X86);
string("MAIN");
LCD_CMD(0XC4);
string("FUNCTION");

delay(100);
LCD_CMD(0X01);
}
}

#pragma code EXT_ISR =0X08
#pragma interrupt EXT_ISR

void EXT_ISR()
{
int i=0;
LCD_CMD(0X01);
LCD_CMD(0X82);
string("INTERRUPT");
LCD_CMD(0XC5);
string("ON");
delay(200);
for(i=0; i<5; i++)
{
LED=1;
delay(150);
LED=0;
delay(150);
}
LCD_CMD(0X01);

INTCONbits.INT0IF=0;//CLEAR THE FLAG BIT
}