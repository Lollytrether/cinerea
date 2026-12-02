#ifndef clock_h
#define clock_h
#include <NTPClient.h>
#include <WiFiUdp.h>
//time variables
bool alarm_on = true;
bool alarm_sounding = false;

int alarm_hour = 7
int alarm_minute = 30

//Clock variables
const char* time_state = time
const char* alarm_time= alarm
const char* switching= switching_state

int showAlarmMinutes(){
  int alarmMinutes = (alarm_hour*60)+alarm_minute;
  return alarmMinutes;
}
#endif
