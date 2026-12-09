// 8051 Interfacing with lcd

#include <reg51.h> 

#define lcd_data P2    // Port 2-a LCD Data lines (D0-D7)-kku set panroam

sbit rs = P3^0;        // RS Pin -> Port 3 Pin 0
sbit rw = P3^1;        // RW Pin -> Port 3 Pin 1
sbit en = P3^2;        // EN Pin -> Port 3 Pin 2

// Function Declarations
void lcd_init(); 
void cmd(unsigned char a); 
void dat(unsigned char b); 
void show(unsigned char *s); 
void lcd_delay(); 

// 1. LCD Initialization Function
void lcd_init() 
{ 
    cmd(0x38); // 8-bit mode, 2 lines, 5x7 matrix
    cmd(0x0E); // Display ON, Cursor ON
    cmd(0x01); // Clear Display Screen
    cmd(0x06); // Increment Cursor (Auto shift right)
    cmd(0x0C); // Display ON, Cursor OFF
    cmd(0x80); // Set cursor to 1st Line starting position
} 

// 2. Command Function (RS = 0)
void cmd(unsigned char a) 
{ 
    lcd_data = a;  // Send Hex Command to Port 2
    rs = 0;        // RS = 0 (Command Register select)
    rw = 0;        // RW = 0 (Write mode)
    en = 1;        // High-to-Low Pulse triggering for led to get on
    lcd_delay(); 
    en = 0;        // Led gets off
} 

// 3. Data Function (RS = 1)
void dat(unsigned char b) 
{ 
    lcd_data = b;  // Send Character Data to Port 2
    rs = 1;        // RS = 1 (Data Register select)
    rw = 0;        // RW = 0 (Write mode)
    en = 1;        // High-to-Low Pulse triggering for led to turn on
    lcd_delay(); 
    en = 0;      // Led gets off
} 

// 4. String Print Function (Pointer concept)
void show(unsigned char *s) 
{ 
    while(*s) {    
        dat(*s);  // 1st step: Current character-a dat() function-kku anuppum
        s++;      // 2nd step: Pointer-a adutha memory location-kku increment pannum
    } 
}

// 5. Delay Function
void lcd_delay() 
{ 
    unsigned int j; 
    for(j=0; j<=6000; j++); // LCD command process panna chinna execution delay
} 

// 6. Main Function
int main() 
{ 
    unsigned int j; 
    lcd_init();     // LCD Setup Initialization call
    
    while(1) {      // Infinite Loop
        cmd(0x80);  // 1st line starting position-kku po
        show("   SaNtHoSH"); 

        cmd(0xC0);  // 2nd line starting position-kku po
        show(" EEE Student "); 

        for(j=0; j<30000; j++); // Display stay aaga long delay
        
        cmd(0x01);  // Screen-a clear pannu
        for(j=0; j<30000; j++); // Clear-ah irukka delay
    } 
}