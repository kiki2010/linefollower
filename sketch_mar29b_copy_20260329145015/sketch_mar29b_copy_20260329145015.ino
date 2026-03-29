/*
Made by KIKI
29/03/2026
*/

//Define sensors
int s1 = 8;
int s2 = 9;

//Define leds (or motors)
int led1 = 2;
int led2 = 3;
int led3 = 4;
int led4 = 5;

//SetUp :D
void setup() {
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(led4, OUTPUT);

  pinMode(s1, INPUT);
  pinMode(s2, INPUT);
  
  //Serial for debug
  Serial.begin(9600);
}

//Loop -> Logic for line Follower
void loop() {
  //high = 85 || low = 0
  int right = digitalRead(s1);
  int left = digitalRead(s2);
  
  //If one sensor is detecting the line change act
  if (right == 0 && left == 0) {
    move();
  } else if (right == 1 && left == 0) {
    turnLeft();
  } else if (right == 0 && left == 1) {
    turnRight();
  } else if (right == 1 && left == 1) {
    stop();
  }
  
}

//movement for easy reading :D

void move() {
  digitalWrite(led1, HIGH);
  digitalWrite(led2, LOW);
  digitalWrite(led3, HIGH);
  digitalWrite(led4, LOW);
}

void back() {
  digitalWrite(led1, LOW);
  digitalWrite(led2, HIGH);
  digitalWrite(led3, LOW);
  digitalWrite(led4, HIGH);
}

void turnLeft() {
  digitalWrite(led1, HIGH);
  digitalWrite(led2, LOW);
  digitalWrite(led3, LOW);
  digitalWrite(led4, LOW);
}

void turnRight() {
  digitalWrite(led1, LOW);
  digitalWrite(led2, LOW);
  digitalWrite(led3, HIGH);
  digitalWrite(led4, LOW);
}

void stop() {
  digitalWrite(led1, LOW);
  digitalWrite(led2, LOW);
  digitalWrite(led3, LOW);
  digitalWrite(led4, LOW);
}