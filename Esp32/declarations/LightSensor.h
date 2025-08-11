#ifndef LIGHT_SENSOR_HEADER
#define LIGHT_SENSOR_HEADER

/**
 * @brief Checks if the light sensor connected with esp32
 * 
 * @param pinNumber pin number at which the light sensor is connected
 * @return true if it is connected, else false
 */
bool hasLightSensor(int pinNumber);

/**
 * @brief 
 *  
 * @param
 * @return 
*/

int readValue();

#endif