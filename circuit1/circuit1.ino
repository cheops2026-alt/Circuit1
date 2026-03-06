#include <SoftwareSerial.h>


const int trig1 = 3;
const int echo1 = 4;
const int trig2 = 5;
const int echo2 = 6;


const int bluetoothRX = 10;
const int bluetoothTX = 11;
SoftwareSerial BTSerial(bluetoothRX, bluetoothTX);

long duration;
float distance1, distance2;

void setup() {
  Serial.begin(9600);       
  BTSerial.begin(9600);     

  pinMode(trig1, OUTPUT);
  pinMode(echo1, INPUT);
  pinMode(trig2, OUTPUT);
  pinMode(echo2, INPUT);

  Serial.println("Ultrasonic + Bluetooth ready");
}

void loop() {
  // Read first ultrasonic sensor
  digitalWrite(trig1, LOW);
  delayMicroseconds(2);
  digitalWrite(trig1, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig1, LOW);
  duration = pulseIn(echo1, HIGH);
  distance1 = duration * 0.0344 / 2; 


  digitalWrite(trig2, LOW);
  delayMicroseconds(2);
  digitalWrite(trig2, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig2, LOW);
  duration = pulseIn(echo2, HIGH);
  distance2 = duration * 0.0344 / 2;

  Serial.print("Height: ");
  Serial.print(distance1);
  Serial.print(" cm \ curve: ");
  Serial.print(distance2);
  Serial.println(" cm");


  BTSerial.print("Height:");
  BTSerial.print(distance1);
  BTSerial.print("cm Curve:");
  BTSerial.print(distance2);
  BTSerial.println("cm");

  delay(500); 
}