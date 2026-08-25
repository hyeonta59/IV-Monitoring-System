#include "HX711.h"
#include <LiquidCrystal_I2C.h>
#include <SoftwareSerial.h>
LiquidCrystal_I2C lcd(0x27, 16, 2);
int TxPin = 7;
int RxPin = 6;
SoftwareSerial HC06(TxPin, RxPin);
#define cp 309
#define DOUT  3 // 무게 센서의 데이터 핀
#define CLK  2 // 무게 센서의 클락 핀
HX711 scale; // HX711 객체 생성
unsigned long sensorStartTime = 0;
float startWeight = 0;
float endWeight = 0; 
float weightChange = 0;
unsigned long estimatedTime = 0;
unsigned long remainingTime = 0;
int h = 0;
int m = 0;
int s = 0;
int n = 10000;
bool startWeightMeasured = false;
bool endWeightMeasured = false;
bool countingDown = false;
float w = 0;
bool q = false;
void setup() {
  Serial.begin(9600);
  scale.begin(DOUT, CLK);
  scale.set_scale(cp);  // 센서 조정
  scale.tare();         // 제로점 설정
  lcd.init();
  lcd.backlight();
  HC06.begin(9600);
}
void loop() {
  
  float currentWeight = (int)scale.get_units() ; // 현재 무게 측정
  if (currentWeight >= 5 && !countingDown) {
    if (sensorStartTime == 0) {
      sensorStartTime = millis();
    }
    // 1초 시점 무게 측정
    if (!startWeightMeasured && millis() - sensorStartTime >= 3000) {
      startWeight = currentWeight;
      startWeightMeasured = true;
      Serial.print("Start Weight: ");
      Serial.print(startWeight);
      Serial.print("g  ");
    }
    // 10초 시점 무게 측정
    if (!endWeightMeasured && millis() - sensorStartTime >= 13000) {
      endWeight = currentWeight;
      endWeightMeasured = true;
      Serial.print("End Weight: ");
      Serial.print(endWeight);
      Serial.println("g");
    }
    
    // 무게 변화 계산 및 카운트다운 시작
    if (startWeightMeasured && endWeightMeasured) {
      weightChange = startWeight - endWeight;
      if (weightChange != 0 && weightChange >= 1) {
        estimatedTime = (endWeight / weightChange) * 10;
        remainingTime = estimatedTime;
        countingDown = true;  // 카운트다운 시작
        sensorStartTime = 0;  // 초기화
      } else {
        Serial.println("수액이 줄지 않았습니다.");
        // 변수 초기화
        startWeightMeasured = false;
        endWeightMeasured = false;
        sensorStartTime = 0;
      }
    }
    if (startWeightMeasured && endWeightMeasured && remainingTime == 0) {
      countingDown = false;
      startWeightMeasured = false;
      endWeightMeasured = false;
      sensorStartTime = 0;
      Serial.println("Countdown finished.");
      HC06.print("888");
      HC06.print(",");
      HC06.print(0);
      HC06.print(",");
      HC06.print(0);
      HC06.print(",");
      HC06.print(0);
      HC06.print(",");
      HC06.print(0);
      HC06.print(",");
      HC06.print(0);
      HC06.print(",");
      HC06.print("999");
    }
  }
    lcd.setCursor(0, 0);
    lcd.print("Remaining Time:");
    lcd.setCursor(0, 1);
    printTime();
    // 1초 대기
    delay(1000);
  // 카운트다운 로직
  if (countingDown == true && remainingTime >= 0) {
    
    h = remainingTime / 3600; // 시 계산
    m = (remainingTime % 3600) / 60; // 분 계산
    s = remainingTime % 60; // 초 계산
    // 결과 출력
    HC06.print("888");
    HC06.print(",");
    if(currentWeight >= 50)
    {
      HC06.print(1000);
      HC06.print(",");
    }
    else if(currentWeight < 50)
    {
      HC06.print(2000);
      HC06.print(",");
    }
    if(h<10)
    {
      HC06.print(0);
      HC06.print(h);
    }
    else{
      HC06.print(h);
    }
    HC06.print(",");
    if(m<10)
    {
      HC06.print(0);
      HC06.print(m);
    }
    else{
      HC06.print(m);
    }
    HC06.print(",");
    if(s<10)
    {
      HC06.print(0);
      HC06.print(s);
    }
    else{
      HC06.print(s);
    }
    HC06.print(",");
    HC06.print(currentWeight);
    HC06.print(",");
    Serial.print(currentWeight);
    Serial.println(", ");
    Serial.println(s);
    HC06.print("999");
    // 1초씩 예상 시간 감소
    
      delay(200);
      remainingTime--;
  }
  
}
void printTime() {
  if (h < 10) lcd.print("0");
  lcd.print(h);
  lcd.print(":");
  if (m < 10) lcd.print("0");
  lcd.print(m);
  lcd.print(":");
  if (s < 10) lcd.print("0");
  lcd.print(s);
} 
