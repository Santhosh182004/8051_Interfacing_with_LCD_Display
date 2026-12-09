// LCD Interfacing with 8051 (Simple Array Indexing with for / while Loop (Without Using pointer))
// Approach 1:  Primary best method

#include<reg51.h>

#define lcd_data P2 // Port 2 connected with LCD Data lines (D0 - D7) and Here complete port2 is selected using macros   

// rs, rw, en are control pins
sbit rs = P3^0;  
sbit rw = P3^1;
sbit en = P3^2;

// Function declarations
void lcd_init();
void cmd(unsigned char a);
void dat(unsigned char b);
void show(unsigned char str[]);
void lcd_delay();

// LCD Initialization function
void lcd_init()
{
	cmd(0x38); // 8 bit-mode, 2 lines, 5x7 matrix
	cmd(0x0E); // Display ON, Cursor ON
	cmd(0x01); // Clear Display Screen
	cmd(0x06); // Increment Cursor (Auto shift right)
	cmd(0x0C); // Display on, Cursor off
	cmd(0x80); // Set cursor to 1st line starting point
}

// Command function (rs = 0)
void cmd(unsigned char a)
{
	lcd_data = a;  // Send hex command to port 2
	rs = 0;      // rs = 0 (Command register select)
	rw = 0;       // rw = 0 (Write mode)
	en =1;        // Here en =1 means reads or catches the lcd data temporarily 
	lcd_delay();
	en = 0;       // LCD shows the data catched by en=1
}

// Data function (rs = 1)
void dat(unsigned char b)
{
	lcd_data = b;  // Send character data to port 2
	rs = 1;      // rs = 1 (Data register select)
	rw = 0;      // rw = 0 (Write mode)
	en = 1;      // Here en =1 means reads or catches the lcd data temporarily 
	lcd_delay();
	en = 0;       // LCD shows the data catched by en=1
}

// String print function (Without using pointer)
void show(unsigned char str[])
{
	int i =0;
	while(str[i]!='\0')
	{
		dat(str[i]);
		i++;
	}
}

// Delay Function
void lcd_delay()
{
	unsigned int j;
	for(j=0; j<=6000; j++);   // A small Execution delay taken by LCD to processes the commands
}

int main()
{
	unsigned int j;
	lcd_init();   // LCD SETUP INITIALISATION CALL
	
	while(1)   //Infinite loop
	{
		cmd(0x80);   // 1st line starting position ku pogum
    show("If You Beleive Yourself,");
		
		cmd(0xC0);   // 2nd line starting position ku pogum
		show("No one is here to stop you");
		

    for(j = 0;j<40000;j++); // Here delay happens due to display to stay
		 
		cmd(0x01);   // Screen gets blanked or cleared
		for(j=0; j<40000;j++);   // The delay for blanked or cleared screen
	}
}

//------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

/*// LCD Interfacing with 8051 (Direct Character by Character Passing (Without any extra function and without using pointer)
// Approach 2: Optional but not best method

#include<reg51.h>

#define lcd_data P2 // Port 2 connected with LCD Data lines (D0 - D7)

// rs, r2, en are control pins
sbit rs = P3^0;  
sbit rw = P3^1;
sbit en = P3^2;

// Function declarations
void lcd_init();
void cmd(unsigned char a);
void dat(unsigned char b);
void lcd_delay();

// LCD Initialization function
void lcd_init()
{
	cmd(0x38); // 8 bit-mode, 2 lines, 5x7 matrix
	cmd(0x0E); // Display ON, Cursor ON
	cmd(0x01); // Clear Display Screen
	cmd(0x06); // Increment Cursor (Auto shift right)
	cmd(0x0C); // Display on, Cursor off
	cmd(0x80); // Set cursor to 1st line starting point
}

// Command function (rs = 0)
void cmd(unsigned char a)
{
	lcd_data = a;  // Send hex command to port 2
	rs = 0;      // rs = 0 (Command register select)
	rw = 0;       // rw = 0 (Write mode)
	en =1;        // Here en =1 means LCD to catch the data temporarily 
	lcd_delay();
	en = 0;       // LCD Gets shows the readed data by en =1
}

// Data function (rs = 1)
void dat(unsigned char b)
{
	lcd_data = b;  // Send character data to port 2
	rs = 1;      // rs = 1 (Data register select)
	rw = 0;      // rw = 0 (Write mode)
	en = 1;      // Here en =1 means LCD to catch the data temporarily
	lcd_delay();
	en = 0;      // LCD Gets shows the readed data by en =1
}

// Delay Function
void lcd_delay()
{
	unsigned int j;
	for(j=0; j<=6000; j++);   // A small Execution delay taken by LCD to processes the commands
}

int main()
{
	unsigned int j;
	lcd_init();   // LCD SETUP INITIALISATION CALL
	
	while(1)   //Infinite loop
	{
		cmd(0x80);   // 1st line starting position ku pogum
		dat('S');
		dat('A');
		dat('N');
		dat('T');
		dat('H');
		dat('O');
		dat('S');
		dat('H');
		dat(' ');
		dat('I');
		dat('S');
		dat(' ');
		dat('H');
		dat('E');
		dat('R');
		dat('E');
		
		cmd(0xC0);   // 2nd line starting position ku pogum
		dat('S');
		dat('O');
		dat(' ');
		dat('N');
		dat('O');
    dat(' ');
    dat('F');
    dat('E');
    dat('A');
    dat('R');

    for(j = 0;j<40000;j++); // Here delay happens due to display to stay
		 
		cmd(0x01);   // Screen gets blanked or cleared
		for(j=0; j<40000;j++);   // The delay for blanked or cleared screen
	}
}  */

		
		
		
	
	
	
	
	