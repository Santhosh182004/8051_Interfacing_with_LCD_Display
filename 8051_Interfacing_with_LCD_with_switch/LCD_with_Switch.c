
#include<reg51.h>
#define lcd_data P2

sbit rs = P3^0;
sbit rw = P3^1;
sbit en = P3^2;

sbit SW1 = P1^0;
sbit SW2 = P1^1;

void lcd_init();
void cmd(unsigned char a);
void dat(unsigned char b);
void show(unsigned char*str);
void lcd_delay();

void lcd_init()
{
	cmd(0x38);
	cmd(0x0E);
	cmd(0x01);
	cmd(0x06);
	cmd(0x0C);
	cmd(0x80);
}

void cmd(unsigned char a)
{
	lcd_data = a;
	rs = 0;
	rw = 0;
	en = 1;
	lcd_delay();
	en = 0;
}

void dat(unsigned char b)
{
	lcd_data = b;
	rs = 1;
	rw = 0;
	en = 1;
	lcd_delay();
	en = 0;
}

void show(unsigned char *s)
{
	while(*s)
	{
		dat(*s);
		s++;
	}
}

void lcd_delay()
{
	unsigned int i;
	for(i=0;i<=6000;i++);
}

int main()
{
	unsigned int j;
	lcd_init();
	
	while(1)
	{
		if(SW1==1 && SW2==1)  // If both switches are not pressed (pull up)
		{
			cmd(0x80);
			show("WELCOME    ");
			
			cmd(0xC0);
			show("8051 PROJECT    ");
			
		}

		if(SW1==0 && SW2==1) // SWITCH 1(SW1==0) MEANS PRESSED AND SW2==1 MEANS SWITCH2 NOT PRESSED
		{
			cmd(0x80);
			show("HELLO   ");
			
			cmd(0xC0);
			show("EVERY ONE!!!!   ");
			
		}

    if(SW2==0 && SW1==1) // SWITCH 2(SW2==0) MEANS PRESSED AND SW1==1 MEANS SWITCH1 NOT PRESSED
		{
			cmd(0x80);
			show("EMBEDDED    ");
			
			cmd(0xC0);
			show("SYSTEMS   ");
			
		}
		
		
		//  BOTH SWITCHES PRESSED
    if(SW1 == 0 && SW2 == 0)
    {
    cmd(0x80);
    show("BOTH PRESSED!   ");
    
		cmd(0xC0);
    show("PLEASE RELEASE  ");
    }
		
		
		for(j = 0;j<30000;j++);
		
		cmd(0x01);
		
		for(j=0;j<30000;j++);
	}
}

















/*
Design and implement an embedded system using 8051 microcontroller 
to display different messages on a 16x2 LCD based on user input switches. */

/*
Condition 1:
If no switch is pressed
Display:
   "WELCOME"
   "8051 PROJECT"

Condition 2:
If Switch 1 is pressed
Display:
   "HELLO"
   "SANTHOSH"

Condition 3:
If Switch 2 is pressed
Display:
   "EMBEDDED"
   "SYSTEMS"
*/


