#include <Wire.h>
#include <DS3231.h>
#include <Servo.h>

DS3231 rtc;
Servo feeder;

const int ledPin   = 3;    // MOSFET gate
const int servoPin = 13;   // Servo

// Yemleme saatleri
const int feedMorning = 9;
const int feedNoon    = 12;
const int feedEvening = 18;

bool fedMorning = false;
bool fedNoon    = false;
bool fedEvening = false;

void setup() {
  Wire.begin();
  Serial.begin(9600);

  pinMode(ledPin, OUTPUT);
  analogWrite(ledPin, 255); // aktif-düşük → LED kapalı

  feeder.attach(servoPin);
  feeder.write(0);

  Serial.println("Sistem basladi");
}

void loop() {
  bool h12, pm;
  int hour = rtc.getHour(h12, pm);
  int minute = rtc.getMinute();

  // 12 → 24 saat dönüşümü
  if (h12) {
    if (pm && hour != 12) hour += 12;
    if (!pm && hour == 12) hour = 0;
  }

  int currentMinutes = hour * 60 + minute;

  // ----- LED ZAMANLARI -----
  int sunriseStart = 8 * 60;
  int sunriseEnd   = 9 * 60;
  int sunsetStart  = 21 * 60;

  int brightness = 0;

  if (currentMinutes >= sunriseStart && currentMinutes < sunriseEnd) {
    brightness = 255;
  }
  else if (currentMinutes >= sunriseEnd && currentMinutes < sunsetStart) {
    brightness = 255;
  }
  else {
    brightness = 0;
  }

  analogWrite(ledPin, 255 - brightness);

  // ----- SERIAL LED -----
  Serial.print("Saat: ");
  Serial.print(hour);
  Serial.print(":");
  if (minute < 10) Serial.print("0");
  Serial.print(minute);

  Serial.print(" | LED: ");
  if (brightness > 0) Serial.print("ACIK");
  else Serial.print("KAPALI");

  Serial.println();

  // ----- YEMLEME -----
  if (hour == feedMorning && minute == 0 && !fedMorning) {
    Serial.println("SABAH YEMLEME");
    feedFish();
    fedMorning = true;
  }

  if (hour == feedNoon && minute == 0 && !fedNoon) {
    Serial.println("OGLE YEMLEME");
    feedFish();
    fedNoon = true;
  }

  if (hour == feedEvening && minute == 0 && !fedEvening) {
    Serial.println("AKSAM YEMLEME");
    feedFish();
    fedEvening = true;
  }

  // Yeni gün sıfırlama
  if (hour == 0 && minute == 1) {
    fedMorning = false;
    fedNoon    = false;
    fedEvening = false;
    Serial.println("Yeni gun, yemleme resetlendi");
  }

  delay(1000);
}

// ----- YEMLEME FONKSİYONU -----
void feedFish() {
  Serial.println("Yemleme basladi");

  for (int i = 1; i <= 2; i++) {
    Serial.print("Tur ");
    Serial.println(i);

    feeder.write(180);
    delay(800);

    feeder.write(0);
    delay(800);
  }

  Serial.println("Yemleme bitti");
}
