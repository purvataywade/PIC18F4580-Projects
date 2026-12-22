#include<p18f4580.h>//header file
int main()
{
//dec->No
int i=0,j=0;

//dir
TRISC = 0x00;//PORTC ALL PINS SET AS O/P
//other Init->

while(1)
{
//operation
PORTC=0xFF;//PORTC ALL PINS SET IN 5V
for(i=0; i<255; i++)
{
for(j=0; j<i; j++)
{
}
} 
PORTC=0x00;//PORTC ALL PINS SET IN 0V
for(i=0; i<255; i++)
{
for(j=0; j<i; j++)
{
}
}
}
}