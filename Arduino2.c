int led1 = 12;
int led2 = 8;

unsigned long time1 = 0;
unsigned long time2 = 0;

int state1 = 0;
int state2 = 0;

void setup()
{
    pinMode(led1, OUTPUT);
    pinMode(led2, OUTPUT);
}

void loop() {

  unsigned long currentTime;
  currentTime = millis();

  if (currentTime - time1 >= 1000) {
    
    time1 = currentTime;

    if (state1 == 0) {

      state1= 1;
      digitalWrite(led1,HIGH); 
    }
    else
    {
      state1 = 0;
      digitalWrite(led1,LOW);
    }
  }
  if (currentTime - time2 >= 2000) {

    time2 = currentTime;
    
    if (state2 == 0) {

      state2 = 1;
      digitalWrite(led2,HIGH);
    }
    else
    {
      state2 = 0;
      digitalWrite(led2,LOW);
    }
  }
}