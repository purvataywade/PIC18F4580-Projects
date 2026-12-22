#include<p18f4580.h>

void main(void)
{
//dec-->
//dir
TRISCbits.RC2=0;

PR2=11;
CCP1CON=0X2C;
CCPR1L = 5;//10 % DUTY CYC

T2CON=0X02;
T2CONbits.TMR2ON=1;
TMR2=0;

while(1)
{

}
}