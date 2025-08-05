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
#include "Adafruit_MQTT.h"
#include "Adafruit_MQTT_Spark.h"
#include "GPS_CNM.h"

// Let Device OS manage the connection to the Particle Cloud
SYSTEM_MODE(AUTOMATIC);

//MQTT Setup
TCPClient TheClient;
Adafruit_MQTT_SPARK mqtt(&TheClient,AIO_Server,AIO_SERVERPORT,AIO_USERNAME,AIO_KEY);


//WeatherWebhook confiure 
const char *EVENT_Name = "GetWeatherData";
float Lat42,Lon42;
float tempC,tempF,windSpeed;
String Condition;


//Initialize sensors 
Adafruit_AS7341 LightSensor;
Adafruit_LC709203F BattMon;
Adafruit_GPS GPS(&Wire);

//Declare Functions 
void MQTT_connect();
bool MQTT_Ping();




void setup() {
  //start sensors 
  Serial.begin(9600)
  LightSensor.begin();
  Battmon.begin();


}
  
void loop() {



}

