// Test motor joint mode


#include "DxlMaster2.h"

// id of the motor
const uint8_t id = 1;
// speed, between 0 and 1023
int16_t speed = 512;
// communication baudrate
const long unsigned int baudrate = 1000000;

DynamixelMotor motor1(1);
DynamixelMotor motor2(2);
DynamixelMotor motor3(3);
DynamixelMotor motor4(4);
DynamixelMotor motor5(5);

void setup()
{ 
  DxlMaster.begin(baudrate);
  motor1.protocolVersion(2);
  motor2.protocolVersion(2);
  motor3.protocolVersion(2);
  motor4.protocolVersion(2);
  motor5.protocolVersion(2);
  delay(100);
  
  // check if we can communicate with the motor
  // if not, we stop here

  uint8_t status1 = motor1.init();
  if(status1 != DYN_STATUS_OK)
  {
    while(1);
  }

  uint8_t status2 = motor2.init();
  if(status1 != DYN_STATUS_OK)
  {
    while(1);
  }

  uint8_t status3 = motor3.init();
  if(status3 != DYN_STATUS_OK)
  {
    while(1);
  }

  uint8_t status4 = motor4.init();
  if(status4 != DYN_STATUS_OK)
  {
    while(1);
  }

  uint8_t status5 = motor5.init();
  if(status5 != DYN_STATUS_OK)
  {
    while(1);
  }

  motor1.enableTorque();
  motor1.jointMode(0, 1023);
  motor1.speed(speed);

  motor2.enableTorque();
  motor2.jointMode(0, 1023);
  motor2.speed(speed);

  motor3.enableTorque();
  motor3.jointMode(0, 1023);
  motor3.speed(speed);

  motor4.enableTorque();
  motor4.jointMode(0, 1023);
  motor4.speed(speed);

  motor5.enableTorque();
  motor4.jointMode(310, 580);
  motor5.speed(speed);


  // go to middle position
  motor5.goalPosition(310);
  delay(2000);

  // move 45° CCW
  motor5.goalPosition(1023);
  delay(2000);

  // go to middle position
  motor5.goalPosition(580);
  delay(2000);


}

void loop() 
{
  


}
