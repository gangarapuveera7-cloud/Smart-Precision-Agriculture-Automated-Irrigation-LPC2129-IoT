 #include<lpc21xx.h>
 #include"header.h"
 
 void output(){
 uart_tx_string("=============================================\r\nSMART PRECISION AGRICULTURE MONITORING SYSTEM\r\n=============================================\r\nController : LPC2129 ARM7\r\nProject Status : RUNNING\r\n---------------------------------------------\r\n");
  soil_sensor=adc_read(2);
  if(soil_sensor<512)
  uart_tx_string("Soil Status: WET\r\n");
  else
  uart_tx_string("Soil Status: DRY\r\n");
  uart_tx_string("Water Level : ");
  uart_tx_integer(water_level);
  uart_tx_string("%\r\n");
  uart_tx_string("Temperature : ");
  uart_tx_float(temparature);
  uart_tx_string("°C\r\n");
  uart_tx_string("Humidity : ");
  uart_tx_integer(humidity);
  uart_tx_string("%\r\nRain Status : NO\r\n");
  Light_Intensity();//Light Intensity : HIGH
  IOCLR0=RELAY;
  uart_tx_string("Flame Status : ");
  if(FLAME==0)
  uart_tx_string("DETECTED\r\n");
  else
  uart_tx_string("Not DETECTED\r\n");
  uart_tx_string("Motion Status : ");
  if(PIR)
  uart_tx_string("MOTION DETECTED\r\n");
  else
  uart_tx_string("Not DETECTED\r\n");
  uart_tx_string("Pump Status : OFF\r\nRelay Status : OFF\r\n");
  //Wi-Fi Status : CONNECTED
  //Cloud Status : UPDATED
  uart_tx_string("RTC Date : ");
  display_date();
  uart_tx_string("RTC Time : ");
  display_time();
  uart_tx_string("EEPROM Status : DATA SAVED\r\n");
  //SD Card Status : LOG SAVED
  uart_tx_string("CAN Status : ACTIVE\r\n");
  uart_tx_string("System Status : NORMAL\r\n");
  uart_tx_string("--------------------------------------------\r\nMonitoring...\r\n");
  }
 
  void soil_dry(){
  uart_tx_string("=============================================\r\nSMART PRECISION AGRICULTURE MONITORING SYSTEM\r\n=============================================\r\nController : LPC2129 ARM7\r\nProject Status : RUNNING\r\n---------------------------------------------\r\n");
  uart_tx_string("Soil Moisture : ");
  uart_tx_integer(soil_moisture);
  uart_tx_string("%\r\n");
  uart_tx_string("Water Level : ");
  uart_tx_integer(water_level);
  uart_tx_string("%\r\n");
  uart_tx_string("Temperature : ");
  uart_tx_float(temparature);
  uart_tx_string("°C\r\n");
  uart_tx_string("Humidity : ");
  uart_tx_integer(humidity);
  uart_tx_string("%\r\nRain Status : NO\r\n");
  IOSET0=RELAY;
 uart_tx_string("Pump Status : ON\r\nRelay Status : ON\r\n");
  //Cloud Status : UPDATED
  uart_tx_string("Warning : SOIL DRY\r\nAction : IRRIGATION STARTED\r\n");
  uart_tx_string("--------------------------------------------\r\nMonitoring...\r\n");
  }
 
  void rain(){
  uart_tx_string("=============================================\r\nSMART PRECISION AGRICULTURE MONITORING SYSTEM\r\n=============================================\r\nController : LPC2129 ARM7\r\nProject Status : RUNNING\r\n---------------------------------------------\r\n");
  uart_tx_string("Rain Status : DETECTED\r\n");
  uart_tx_string("Soil Moisture : ");
  uart_tx_integer(soil_moisture);
  uart_tx_string("%\r\n");
  IOCLR0=RELAY;
  uart_tx_string("Pump Status : OFF\r\nRelay Status : OFF\r\n");
  //Cloud Status : UPDATED
  uart_tx_string("Message : RAIN DETECTED\r\nAction : IRRIGATION STOPPED\r\n");
  uart_tx_string("--------------------------------------------\r\nMonitoring...\r\n");
  }
 
  void fire(){
  //If Fire is Detected
  uart_tx_string("=============================================\r\nSMART PRECISION AGRICULTURE MONITORING SYSTEM\r\n=============================================\r\nController : LPC2129 ARM7\r\nProject Status : RUNNING\r\n---------------------------------------------\r\n");
  uart_tx_string("Flame Status : DETECTED\r\nBuzzer : ON\r\nAlarm : ACTIVE\r\nCloud Status : UPDATED\r\n");
  uart_tx_string("Emergency : FIRE ALERT\r\n");
  uart_tx_string("--------------------------------------------\r\nMonitoring...\r\n");
  }
 
  void motion(){
  //If Motion is Detected
 uart_tx_string("=============================================\r\nSMART PRECISION AGRICULTURE MONITORING SYSTEM\r\n=============================================\r\nController : LPC2129 ARM7\r\nProject Status : RUNNING\r\n---------------------------------------------\r\n");
  uart_tx_string("Motion Status : DETECTED\r\n");
 uart_tx_string("Security : ALERT\r\nBuzzer : ON\r\nCloud Status : UPDATED\r\n");
 uart_tx_string("Message : UNAUTHORIZED MOVEMENT\r\n");
  uart_tx_string("--------------------------------------------\r\nMonitoring...\r\n");
buzzer();
 }

 void water_low(){
//If Water Level is Low
 uart_tx_string("=============================================\r\nSMART PRECISION AGRICULTURE MONITORING SYSTEM\r\n=============================================\r\nController : LPC2129 ARM7\r\nProject Status : RUNNING\r\n---------------------------------------------\r\n");
 uart_tx_string("Water Level : ");
 uart_tx_integer(water_level);
 uart_tx_string("%\r\n");
 uart_tx_string("Tank Status : LOW\r\n");
 IOCLR0=RELAY;
 uart_tx_string("Pump Status : OFF\r\nRelay Status : OFF\r\n");
 //Cloud Status : UPDATED
 uart_tx_string("Warning : LOW WATER LEVEL\r\nAction : PUMP PROTECTED\r\n");
 uart_tx_string("--------------------------------------------\r\nMonitoring...\r\n");
 }

 void buzzer(){
         IODIR0=BUZZER;
         IOSET0=BUZZER;
         delay_ms(500);
         IOCLR0=BUZZER;
 }

 void Light_Intensity(){
         if(light>30)
         uart_tx_string("Light Intensity : HIGH\r\n");
         else
                 uart_tx_string("Light Intensity : LOW\r\n");
 }
