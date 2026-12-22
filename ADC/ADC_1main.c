#include<p18f4580.h>
#define RS PORTCbits.RC0
#define EN PORTCbits.RC1

void delay(int a)
{
int i,j;
for(i=0; i<a; i++)
for(j=0; j<i; j++);
}

void LCD_DATA(int a)
{
PORTD = a;
RS=1;
EN=1;
delay(100);
EN=0;
}
void LCD_CMD(char a)
{
PORTD = a;
RS=0;
EN=1;
delay(100);
EN=0;
}
void string(char *str)
{
  while(*str)
{ 
LCD_DATA(*str);
str++;
}
}
void LCD_Init(void)
{
    LCD_CMD(0x0C);
    LCD_CMD(0x01);
    LCD_CMD(0x06);
    LCD_CMD(0x38);
    LCD_CMD(0x80);
}

void main(void)
{
//dec-->
int Arr[4];
int i = 0, temp=0;

//dir
TRISD=0x00;
TRISCbits.RC0=0;
TRISCbits.RC1=0;

//OTHER INIT
//1-->ADC INIT
ADCON0=0x03;
ADCON1=0x0E;
ADCON2=0x88;

//2-->LCD INIT
LCD_Init();

string("ADC VALUES:");

while(1)
{
//opearation
ADCON0bits.GO= 1;

while(ADCON0bits.GO ==1); //WAIT FOR ANG TO DIG
//O PRG 1 ==1 TRUE
//O COM 0 == 1 FALSE

temp = ADRESH;
temp <<= 8;
temp += ADRESL;

//1023

for(i=0; i<4; i++)
{
Arr[i] = temp % 10;
temp /= 10;
}
LCD_CMD(0xC0);
for(i=3; i>=0; i--)
{
LCD_DATA(Arr[i] + 48);
}
}
}


