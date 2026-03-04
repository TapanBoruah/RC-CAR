#include <Arduino.h>
#define CH1 34   // Steering
#define CH2 35   // Throttle

#define IN1 26
#define IN2 27
#define IN3 14
#define IN4 12

void setup() {

  pinMode(CH1, INPUT);
  pinMode(CH2, INPUT);

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  Serial.begin(115200);
}

void loop() {

  int throttle = pulseIn(CH2, HIGH);
  int steering = pulseIn(CH1, HIGH);

  Serial.print("Throttle: ");
  Serial.print(throttle);
  Serial.print(" Steering: ");
  Serial.println(steering);

  // Forward
  if(throttle > 1600){
    forward();
  }

  // Backward
  else if(throttle < 1400){
    backward();
  }

  // Stop
  else{
    stopCar();
  }

  // Steering
  if(steering > 1600){
    right();
  }

  else if(steering < 1400){
    left();
  }

}

void forward(){
  digitalWrite(IN1,HIGH);
  digitalWrite(IN2,LOW);
  digitalWrite(IN3,HIGH);
  digitalWrite(IN4,LOW);
}

void backward(){
  digitalWrite(IN1,LOW);
  digitalWrite(IN2,HIGH);
  digitalWrite(IN3,LOW);
  digitalWrite(IN4,HIGH);
}

void left(){
  digitalWrite(IN1,LOW);
  digitalWrite(IN2,HIGH);
  digitalWrite(IN3,HIGH);
  digitalWrite(IN4,LOW);
}

void right(){
  digitalWrite(IN1,HIGH);
  digitalWrite(IN2,LOW);
  digitalWrite(IN3,LOW);
  digitalWrite(IN4,HIGH);
}

void stopCar(){
  digitalWrite(IN1,LOW);
  digitalWrite(IN2,LOW);
  digitalWrite(IN3,LOW);
  digitalWrite(IN4,LOW);
}