#include<p18f4580.h>
#define S1 PORTDbits.RD0
#define S2 PORTDbits.RD1
void delay(int a)
{
int i,j;
for(i=0; i<a; i++)
for(j=0; j<i; j++);
}
void main(void)
{
//dec-->
int values[10] = {0X3F, 0X06,0X5B,0X4F,0X66,0X6D,0X7D,0X07,0X7F,0X6F};
int i =0,temp=0;
//dir
TRISC = 0x00;//port all pins set as o/p
TRISDbits.RD0=0;
TRISDbits.RD1=0;

while(1)
{
for(i=0; i<100; i++)
{
//opeation-->Display 83
S1=0;
S2=1;
temp=i/10;
PORTC=values[temp];
delay(100);

S1=1;
S2=0;
temp=i%10;
PORTC=values[temp];
delay(100);
}
}
}