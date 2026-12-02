#ifndef Wifi_NTP_Connect_h
#define Wifi_NTP_Connect_h
const char* ssid = "WIFI-VZ9TS2N";
//Wifi stuff
WiFiUDP ntpUDP;
//No time offset, update every second
NTPClient timeClient(ntpUDP, "au.pool.ntp.org", 0, 1000)

wifi_connect(ssid){
  //Copied over Wifi connecting code from example
  //User to enter password so the wifi password doesn't get leaked
  Serial.println("And the password?")
  while (Serial.available()==0){
    Serial.println("...Waiting...")
  }
  char* pass[] = Serial.readString();
  WiFi.begin(ssid, pass);
   int tryDelay = 500;
   int numberOfTries = 20;

    // Wait for the WiFi event
    while (true) {
        
        switch(WiFi.status()) {
          case WL_NO_SSID_AVAIL:
            Serial.println("[WiFi] SSID not found");
            break;
          case WL_CONNECT_FAILED:
            Serial.print("[WiFi] Failed - WiFi not connected! Reason: ");
            return;
            break;
          case WL_CONNECTION_LOST:
            Serial.println("[WiFi] Connection was lost");
            break;
          case WL_SCAN_COMPLETED:
            Serial.println("[WiFi] Scan is completed");
            break;
          case WL_DISCONNECTED:
            Serial.println("[WiFi] WiFi is disconnected");
            break;
          case WL_CONNECTED:
            Serial.println("[WiFi] WiFi is connected!");
            Serial.print("[WiFi] IP address: ");
            Serial.println(WiFi.localIP());
            return;
            break;
          default:
            Serial.print("[WiFi] WiFi Status: ");
            Serial.println(WiFi.status());
            break;
        }
        delay(tryDelay);
        
        if(numberOfTries <= 0){
          Serial.print("[WiFi] Failed to connect to WiFi!");
          // Use disconnect function to force stop trying to connect
          WiFi.disconnect();
          return;
        } else {
          numberOfTries--;
        }
    }
}
#endif