 #define u32 unsigned int
  #define s32 int
  #define u8 unsigned char
  #define s8 char
 
  #define RAIN ((IOPIN0>>10)&1) // pin 10
  #define FLAME ((IOPIN0>>12)&1) // pin 12
  #define PIR ((IOPIN0>>11)&1) // pin 11
  #define BUZZER 1<<9 // pin 9
  #define RELAY 1<<10 // pin 10
  
  extern volatile u8 data[5];
  extern volatile u8 hrs,min,sec,date,month,year,am_pm;
  extern volatile u32 soil_moisture,light;
  extern volatile u32 water_level,light,humidity,temparature;
  extern volatile u32 soil_sensor,water_sensor,light_sensor;
  extern  u32 temparature_humid;
  /////////////////////////////////////////
  
  extern void can(void);
  typedef struct CAN1_MSG{
          u32 id;
          u32 byteA;
          u32 byteB;
          u8 rtr;
          u8 dlc;
          u8 ff;
  }CAN1;
  extern void can_send_time_date(void);
  extern void can_send(void);
  extern void can1_tx(CAN1 v);
  extern void can1_init(void);
  extern void delay_can_ms(unsigned int ms);  
  ////////////////////////////////////////////
  extern void temp_humid(void);
  extern void temp_humid_print(u32 num);
  extern void output(void);
  extern void soil_dry(void);
  extern void rain(void);
  extern void fire(void);
  extern void water_low(void);
  extern void motion(void);
  extern void buzzer(void);
  extern void Light_Intensity(void);
  extern void LDR_sensor(void);
  extern void eeprom_store(void);
  extern void eeprom_read(void);
  extern u32 hexa(u8);
 
  extern void adc_input(void);
  extern void init(void);
  extern void led_init(void);
  extern void init_print(void);
  extern void set_time(u8,u8,u8);
  extern void set_date(u8,u8,u8);
  extern void get_date(void);
  extern void get_time(void);
  extern void display_date(void);
  extern void display_time(void);
 
  extern void i2c_init(void);
  extern void i2c_write(u8 sa, u8 mr, u8 data);
  extern u8 i2c_read(u8 sa,u8 mr);
 
  extern void delay_ms(u32 );
  extern void delay_sec(u32 );
  extern void delay_us(u32 us);
 
  extern void lcd_data(u8 );
  extern void lcd_cmd(u8 );
  extern void lcd_init(void);
  extern void lcd_string(s8 *);
  extern void lcd_integer (s32 );
  extern void lcd_float(float );
 
  extern void uart_init(u32 );
  extern void uart_tx(u8 );
  extern u8 uart_rx(void);
  extern void uart_tx_string(s8 *);
  extern void uart_tx_integer(s32 );
  extern void uart_tx_float(float );
  extern void uart_rx_string(s8 *);
  extern s32 uart_rx_integer(void);
 
  extern void adc_init(void);
  extern u32 adc_read(u8 );
