#include<p18f4580.h>
#define RS PORTCbits.RC0
#define EN PORTCbits.RC1

void delay(int a)
{
int i,j;
for(i=0; i<a; i++)
for(j=0; j<i; j++);
{
}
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
//dec-->no

//dir
TRISD=0x00;
TRISCbits.RC0=0;
TRISCbits.RC1=0;
TRISB=0xF0;
ADCON1=0x0F;

//OTHER Init
LCD_Init();

while(1)
{
//operation
//row1
PORTB= 0xFE;//R1=0&REM ROW IS 1

if(PORTB==0xEE)//R1&C1
{
while(PORTB == 0xEE);
LCD_DATA('7');
}

if(PORTB==0xDE)//R1&C2
{
while(PORTB==0xDE);
LCD_DATA('8');
}

if(PORTB==0xBE)//R1&C3
{
while(PORTB==0xBE);
LCD_DATA('9');
}
if(PORTB==0x7E)//R1&C4
{
while(PORTB==0x7E);
LCD_DATA('/');
}

//ROW=2
PORTB=0xFD;//R2=0&REM ROW IS 1

if(PORTB==0xED)//R2&C1
{
while(PORTB==0xED);
LCD_DATA('4');
}
if(PORTB==0xDD)//R2&C2
{
while(PORTB==0xDD);
LCD_DATA('5');
}
if(PORTB==0xBD)//R2&C3
{
while(PORTB==0xBD);
LCD_DATA('6');
}
if(PORTB==0x7D)//R2&C4
{
while(PORTB==0x7D);
LCD_DATA('*');
}

//ROW--> 3
PORTB=0xFB;//R3=0&REM ROW IS 1

if(PORTB==0xEB)//R3&C1
{
while(PORTB==0xEB);
LCD_DATA('1');
}
if(PORTB==0xDB)//R3&C2
{
while(PORTB==0xDB);
LCD_DATA('2');
}
if(PORTB==0xBB)//R3&C3
{
while(PORTB==0xBB);
LCD_DATA('3');
}
if(PORTB==0x7B)//R3&C4
{
while(PORTB==0x7B);
LCD_DATA('-');
}

//ROW-->4
PORTB =0xF7;//R4=0&REM ROW IS 1
if(PORTB==0xE7)//R4&C1
{
while(PORTB==0xE7);
LCD_DATA('C');
}
if(PORTB==0xD7)//R4&C2
{
while(PORTB==0xD7);
LCD_DATA('0');
}
if(PORTB==0xB7)//R4&C3
{
while(PORTB==0xB7);
LCD_DATA('=');
}
if(PORTB==0x77)//R4&C4
{
while(PORTB==0x77);
LCD_DATA('+');
}
}
}