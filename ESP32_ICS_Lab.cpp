#define SENSOR_PIN 23  // IR Sensor OUT pin

void setup() {

  Serial.begin(115200);

  pinMode(SENSOR_PIN, INPUT);

}

void loop() {

  int sensorValue = digitalRead(SENSOR_PIN);

  if(sensorValue == HIGH) { 

    // Object gedetecteerd

    Serial.println("Obstacle detected!");

  } 

  else {

    // Geen object

    Serial.println("No obstacle.");

  }

  delay(500);  // Even wachten

}

#include <Wire.h>

#include <Adafruit_GFX.h>

#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128

#define SCREEN_HEIGHT 64

#define OLED_RESET -1  // Geen reset pin

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

#define SENSOR_PIN 23  // IR Sensor OUT pin

void setup() {

  Serial.begin(115200);

  pinMode(SENSOR_PIN, INPUT);

  // OLED Setup

  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) { 

    Serial.println(F("OLED not found"));

    while(true); // Stop als display niet gevonden is

  }

  

  display.clearDisplay();

  display.setTextSize(1);

  display.setTextColor(SSD1306_WHITE);

}

void loop() {

  int sensorValue = digitalRead(SENSOR_PIN);

  display.clearDisplay();

  display.setCursor(0, 10);

  if(sensorValue == HIGH) {

    Serial.println("No obstacle");

    display.println("No obstacle");

  } 

  else {

    Serial.println("Obstacle detected!");

    display.println("Obstacle detected!");

  }

  display.display();

  delay(500);

}