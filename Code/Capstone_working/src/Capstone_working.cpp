/* 
 * Project Final Capstone
 * Author: Kenneth Kinderwater
 * Date: 8-4-2025
 * For comprehensive documentation and examples, please visit:
 * https://docs.particle.io/firmware/best-practices/firmware-template/
 */

// Include Particle Device OS APIs
#include "Particle.h"
#include <Adafruit_AS7341.h>

// Let Device OS manage the connection to the Particle Cloud
SYSTEM_MODE(AUTOMATIC);

//Initialize sensors 
Adafruit_AS7341 LightSensor;



void setup() {
  Serial.begin(9600)
  LightSensor.begin();

}
  
void loop() {



}

