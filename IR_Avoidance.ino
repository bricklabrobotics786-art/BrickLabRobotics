//Motor Pins
int RMF = 9;
int RMB = 10;
int LMF = 11;
int LMB = 12;

//IR Sensor Pin
int IR  = 3;

void setup()
{
  // put your setup code here, to run once:
  pinMode(3,INPUT);
  
  pinMode(9,OUTPUT);
  pinMode(10,OUTPUT);
  pinMode(11,OUTPUT);
  pinMode(12,OUTPUT);
}

void loop() {

  int obstacle = digitalRead(3);

  if(obstacle==HIGH)
  {
    //Path Clear
    moveForward();
  }
  else
  {
    //Obstacle Detected
    stopMotor();
    delay(100);

    moveBackward();
    delay(300);

    turnRight();
    delay(400);
  }
}

// ----------Motor Functions----------

void moveForward()
{
  digitalWrite(RMF,HIGH);
  digitalWrite(RMB,LOW);
  digitalWrite(LMF,HIGH);
  digitalWrite(LMB,LOW);
}

void moveBackward()
{
  digitalWrite(RMF,LOW);
  digitalWrite(RMB,HIGH);
  digitalWrite(LMF,LOW);
  digitalWrite(LMB,HIGH);
}

void turnRight()
{
  digitalWrite(RMF,HIGH);
  digitalWrite(RMB,LOW);
  digitalWrite(LMF,LOW);
  digitalWrite(LMB,HIGH);
}

void stopMotor()
{
  digitalWrite(RMF,LOW);
  digitalWrite(RMB,LOW);
  digitalWrite(LMF,LOW);
  digitalWrite(LMB,LOW);
}
