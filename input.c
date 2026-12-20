 #include<lpc21xx.h>
 #include"header.h"

 volatile u32 soil_moisture,water_level,humidity,light,temparature;
 volatile u32 soil_sensor,water_sensor,light_sensor;
 void adc_input(){
 // soil moisture sensor
 soil_sensor=adc_read(0);
 soil_moisture=((1023-soil_sensor)*100)/1023; // soil moisture percentage        // 0.28

 // water level sensor
 water_sensor=adc_read(2);
 water_level=(water_sensor*100)/1023; // water level percentage         // 0.27
 //water_level=((water_sensor-189)*100)/136;
 // temparature sensor u32 temp;// temperature in centigrade                                      
 //temparature=(3.3/1024)*adc_read(2)*100;^M

 // LDR sensor
 light_sensor=adc_read(3);
 light=(light_sensor*100)/1023; // light intensity percentage        // 0.29
 
           temp_humid(); // p0.7
  }
  
           /*********************humidity sensor**********************/
 #define DHT_PIN (1<<7)      // P0.7
  volatile u8 data[5];
 void temp_humid(){
  {
      unsigned char i,j;
 
     /* Start Signal */
     IO0DIR |= DHT_PIN;
      IO0CLR = DHT_PIN;
  delay_ms(2);
 
     IO0SET = DHT_PIN;
     delay_us(30);
      IO0DIR &= ~DHT_PIN;
      /* Sensor Response */
    while(IO0PIN & DHT_PIN);
      while(!(IO0PIN & DHT_PIN));
      while(IO0PIN & DHT_PIN);
 
     for(i=0;i<5;i++)
      {
         data[i]=0;
 
         for(j=0;j<8;j++)
          {
             while(!(IO0PIN & DHT_PIN));
 
            delay_us(40);
 
              if(IO0PIN & DHT_PIN)
                 data[i] |= (1<<(7-j));
 
            while(IO0PIN & DHT_PIN);
         }
      }
             humidity = data[0];
                                                  temparature=data[2];
         //temparature_humid = (data[2]<<8) | data[3];
     /*if(((data[0]+data[1]+data[2]+data[3])&0xFF)==data[4])
         return 1;
     else
         return 0;               */
  }
  }
 