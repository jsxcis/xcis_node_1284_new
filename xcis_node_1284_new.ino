#include <RHRouter.h>
#include <RHMesh.h>
#include <RH_RF95.h>
#include <avr/wdt.h>
#include <TimeLib.h>

#include <Device.h>
//#include <XcisMessage.h>
#include <EEPROM.h>
#include "Radio.h"
#include "Sensor.h"


void setup()
{
   Serial.begin(115200);
   //device.initialise(board);
   Device::Instance()->initialise(board);
}
void loop()
{  
  //device.execute(); // Execute device functions
  Device::Instance()->execute();
  //device.onReceive(); // Check for poll and respond if needed
  Device::Instance()->onReceive();
  
}
void restart()
{
  Serial.println("Restart called");
  {
    noInterrupts();
    wdt_enable(WDTO_15MS);
    while(1);
  }
}
