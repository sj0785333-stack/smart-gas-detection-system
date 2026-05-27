#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);
int gasPin = 34;   // MQ sensor AOUT
int redPin = 23;
int yellowPin = 18;
int greenPin = 5;
int buzzerPin = 19;

void setup() {
  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
  Serial.println("OLED failed");
  while(true);
}
  display.clearDisplay();
  display.display();
  pinMode(redPin, OUTPUT);
  pinMode(yellowPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  Serial.begin(115200);
}

void loop() {

  int gasValue = analogRead(gasPin);

  Serial.print("Gas Value: ");
  Serial.println(gasValue);
  display.clearDisplay();

  display.setTextSize(1);
  display.setTextColor(WHITE);

  display.setCursor(0,0);
  display.print("Gas Value: ");
  display.println(gasValue);
  //safe
  if(gasValue<2500)
  {
      digitalWrite(greenPin, HIGH);
      digitalWrite(yellowPin, LOW);
      digitalWrite(redPin, LOW);
      noTone(buzzerPin);
      display.println("SAFE");
  }
  //warning
  else if(gasValue>=2500 && gasValue<2800)
  {
     digitalWrite(greenPin, LOW);
     digitalWrite(yellowPin, HIGH);
     digitalWrite(redPin, LOW);
     tone(buzzerPin, 1000);
     delay(200);
     noTone(buzzerPin);
     delay(200);
     display.println("WARNING");
  }
  //danger
  else{
     digitalWrite(greenPin, LOW);
     digitalWrite(yellowPin, LOW);
     digitalWrite(redPin, HIGH);

     tone(buzzerPin, 1000);
     display.println("DANGER");
  }
  delay(500);
  display.display();
}