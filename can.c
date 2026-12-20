#include<lpc21xx.h>
#include"header.h"
#include<stdio.h>
 
void can_send_time_date()
{
       CAN1 msg;
  
             msg.id = 0x302;//id:0x302 is sending time and date frames
      msg.rtr = 0;
      msg.dlc = 8;
 
      msg.byteA = 0;
      msg.byteB = 0;
 
      msg.byteA |= (u32)hrs;
      msg.byteA |= (u32)min   << 8;
      msg.byteA |= (u32)sec   << 16;
      msg.byteA |= (u32)am_pm  << 24;
 
      msg.byteB |= (u32)date;
      msg.byteB |= (u32)month << 8;
      msg.byteB |= (u32)year  << 16;
 
      can1_tx(msg); // frame sent in this formet "year|month|date|am or pm|sec|min|hour"
                          // eg:26 | 08 | 09 | 0 or 1 | 15 | 46 | 10
  }
 
  void can_send()
  {
      CAN1 msg;
 
      msg.id = 0x301;// id 0x301 is sending water tank data frames
      msg.rtr = 0;
      msg.dlc = 8;
 
      msg.byteA = 0;
      msg.byteB = 0;
    msg.byteA |= (u32)soil_sensor;
     msg.byteA |= (u32)water_sensor << 8;
     msg.byteA |= (u32)light_sensor   << 16;
     msg.byteA |= (u32)humidity  << 24;

     msg.byteB |= (u32)temparature;
     msg.byteB |= (u32)PIR << 8;
     msg.byteB |= (u32)FLAME << 16;
         msg.byteB |= (u32)RAIN << 24;
          can1_tx(msg);// NA | NA | NA | 0 or 1 | 32 | 40 | 800 (IN 2 BYTES)
}