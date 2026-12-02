#include <Adafruit_ST7789.h>
#include <Adafruit_GFX.h>
#include <SPI.h>
#include <WiFi.h>
#include <NTPClient.h>
#include <WiFiUdp.h>
#include "clock.h"
#include "Wifi_NTP_Connect.h"
//pin assignments
#define TFT_SCLK 10;
#define TFT_MOSI 11;
#define TFT_RST 9;
#define TFT_DC 5;
#define TFT_CS 6;
#define TFT_BL 7;
Adafruit_ST7789 screen = Adafruit_ST7789(TFT_CS, TFT_DC, TFT_MOSI, TFT, TFT_SCLK, TFT_RST);
//Set the buzzer pin
ezBuzzer(8)
//More pins except for keyswitches
#define key_0 1;
#define key_1 2;
#define key_2 3;
#define key_3 4;

Switch decrease = Switch(2);
Switch increase = Switch(3);
Switch ok = Switch(4);
Switch switchState = Switch(5);
bool clockState;
wifi_connect();

void putInRangeMinutes(){
  if (remainderMinutes>=60 && increase.pushed()){
        remainderMinutes = 0
      } 
      else if (remainderMinutes <= 0 && decrease.pushed()){
        remainderMinutes = 1500
      }
}
void putInRangeHours(){
  if (remainderMinutes>=60 && increase.pushed()){
        remainderMinutes = 0
      } 
      else if (remainderMinutes <= 0 && decrease.pushed()){
        remainderMinutes = 1500
      }
}
timeClient.begin();
int switchToClock(){
    //To do: Figure out how to compare the real time to alarm time 
    //Untested/ am assuming that it returns only hours
    // If it doesn't I'll convert it to hours
    display_minute =timeClient.getFormattedTime();
    display_hour = display_minute / 60; 
    screen.print(display_hour,";", display_minute);
    clockState= true;
    return display_minute;
  }

int switchToAlarm(){
    showAlarmMinutes();
    int alarmHours= alarmMinutes/60;
    int remainderMinutes = alarmMinutes % 60;
    screen.print("ALARM MODE");
    screen.print(alarmHours,":", remainderMinutes);
    clockState = false;
    return alarmMinutes;
  }
void setup() {
  //Not much use to serial communication as I don't have access to a physical ESP32
  Serial.begin(115200);
  screen.init(76, 284);
  //may also have to change this as the offset may be different on the model
  //otherwise I'm writing to the case
  screen.setOffsets(82, 18);
  screen.invertDisplay(false);
  screen.setRotation(1); //may need to change once I get the actual thing
  screen.fillScreen(ST77XX_BLACK); // Already included the ST7 library which contains pre defined colours 
  Serial.println("Screen Initialised!"); //notify if it's working
  screen.setCursor(0,0)
  //Turn the blacklight on, I have not wired the backlight to 3.3v/positive
  pinMode(TFT_BL, OUTPUT);
  digitalWrite(TFT_BL, LOW);
  screen.setTextColor(ST77XX_MAGENTA);
  screen.setTextSize(2); //Leave some space for multiple characters
  buzzer.turnON();
}

void loop() {
  timeClient.update();
  //Show on display the current time
  screen.setCursor(0,0);
  switchToClock();
  //To code it not go on whilst changing the alarm time
  if (display_hour == alarm_hour && clockState == true){
      buzzer.beep(500, 1000, 800);
      Screen.print("WAKE UP")
    };
  else if(display_hour!= alarm_hour && clockState == false){
      Screen.print("Changing alarm");
      delay(1000);
    };
  else{
    //So that the current time is available on display
    Serial.println("Waiting...")
  }
  //Turning on monitoring signals for the keys
  decrease.poll();
  increase.poll();
  ok.poll();
  switchState.poll();
  void changeState(){
    if (clockState == true){
      switchToAlarm();
      //Enabling changing of alarm time, might add holding for incrementing by more than one
      if (increase.pushed()) remainderMinutes+=1;
      if (decreased.pushed()) remainderMinutes-=1;
      putInRangeMinutes();
      screen.print(alarmHours,":", remainderMinutes);
      if (ok.pushed()){
        if (increase.pushed()) alarmHours+=1;
        if (decreased.pushed()) alarmHours-=1;
        putInRangeHours();
        screen.print(alarmHours,":", remainderMinutes);
      }
    }
    else{
      switchToClock();
    }
  }
  
  if(switchState.pushed()) changeState();
  
}
