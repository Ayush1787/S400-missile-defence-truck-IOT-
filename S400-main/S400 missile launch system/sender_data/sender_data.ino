#include<Servo.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET    -1
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);


Servo servo;
Servo servo2; 
#define trigPin 4
#define echoPin 5
int i;
long distance2; 

void setup() {
  Serial.begin(115200);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(13,OUTPUT);
  pinMode(12,OUTPUT);
  servo.attach(9);
  servo2.attach(10);
  // OLED initialization
  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println(F("OLED failed"));
    while (true);
  }
  display.clearDisplay();
  display.setTextSize(2);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(0, 0);
  display.println("Starting...");
  display.display();
  delay(1000);

}

  

void loop() {
   

for(int i=0; i<=180; i++)
{
  servo.write(i);
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Add timeout to avoid getting stuck
  long duration = pulseIn(echoPin, HIGH);  // 30ms timeout

  long distance = duration * 0.034 / 2;
  Serial.println(distance);
  delay(5);
  if(distance<=50)
  {
    servo2.write(i+30);
    delay(300);
    digitalWrite(13,HIGH);
  
    digitalWrite(12,HIGH);
    delay(1000);
    digitalWrite(13,LOW);
    digitalWrite(12,LOW);
  }
   
 
  
}

for(int i=180; i>=0; i--)
{
  servo.write(i);
   digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Add timeout to avoid getting stuck
  long duration = pulseIn(echoPin, HIGH);  // 30ms timeout

  long distance = duration * 0.034 / 2;
    display.clearDisplay();
  display.setCursor(0, 0);
  display.print("Distance:");
  display.setCursor(0, 30);
  display.print(distance);
  display.print(" cm");
  display.display();

  delay(5);
  if(distance<=50)
  {
    servo2.write(i-30);
    delay(300);
      digitalWrite(13,HIGH);
      digitalWrite(12,HIGH);
    delay(1000);
    digitalWrite(13,LOW);
    digitalWrite(12,LOW);
    
  }
   
}


  

   // Refresh interval
}