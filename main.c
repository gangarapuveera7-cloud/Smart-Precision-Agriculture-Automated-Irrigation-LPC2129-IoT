 #include<lpc21xx.h>
 #include"header.h"
 
 int main(){
  init();  
  set_time(0x13,0x11,0x00);
  set_date(0x23,0x08,0x26);
  while(1){
  delay_sec(2);
  adc_input();
 get_time();
 get_date();
  eeprom_store();
 if(soil_moisture<30 && RAIN)
 {
 soil_dry();
 }
 else if(RAIN==0){
 rain();
 }
 else if(FLAME==0){
 fire();
 }
 else if(PIR){
 motion();
 }
 else if(water_level<30){
 water_low();
 } 
 else  {
 output();
 }
 eeprom_read();
 
  delay_ms(10000);
 }
 }
 
 
 void LDR_sensor(void){   // adc channel 3
 u32 ldr_data;
  ldr_data=adc_read(2);
  if(ldr_data<700){
  uart_tx_integer(ldr_data);
  uart_tx_string("light detected\r\n");
  delay_ms(1000);
  }
  //uart_string("\r\n");
  else{
  uart_tx_integer(ldr_data);
  uart_tx_string("light not detected\r\n");
 delay_ms(1000);
  }
  }
 