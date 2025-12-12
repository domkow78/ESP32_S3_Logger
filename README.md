# ESP32-S3 Data Logger

Data logger based on an ESP32 chip used for environmental data logging.

## How to Use

Arduino IDE 2.3.6

Libraries:

1. esp32 by Espressif in Boards Manager, and we nedd to select Waveshare ESP32-S3-Touch-LCD-5
2. lvgl 8.3.11 in Manage Libraries
3. all other library according #include
4. compilation takes several minutes
5. Hard resseting via RTS pin ... is normal innformation after programming
6. check serial monitor after programming in case of errors


### App version

App_V1 - basic app, wi-fi connection, current time, openweather connection
App_V2 - one screen, wi-fi, current date and time, forecast
App_V3 - multi screen, wi-fi, date-time, changed in to multi file project

### Docs

https://www.waveshare.com/wiki/ESP32-S3-Touch-LCD-5#Working_with_Arduino

https://docs.lvgl.io/8.3/

https://github.com/lvgl/lvgl/tree/master/demos

### Bugs solving