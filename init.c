 #include<lpc21xx.h>
 #include"header.h"

 void init(){
 IODIR0=RELAY;
 lcd_init();
 uart_init(9600);
 adc_init();
 i2c_init();
 }

 void init_print(void)
 {
         uart_tx_string("=========================================\n\rSMART PRECISION AGRICULTURE SYSTEM\n\r=========================================\n\rController : LPC2129 ARM7\n\rSystem Status : Initial    izing...\n\rADC : OK\n\rGPIO : OK\n\rUART : OK\n\rI2C : OK\n\rSPI : OK\n\rCAN : OK\n\rController : Active\n\rInitializatiuart_on : Success\n\r");
         lcd_cmd(0x01);
         lcd_cmd(0x80);
         lcd_string("System Ready");
         lcd_cmd(0xc0);
         lcd_string("LPC2129 Active");
 }

 //void can(void){
 //can1_init();
 //can_send_time_date();
 //can_send();
 //}
