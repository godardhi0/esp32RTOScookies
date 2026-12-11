# FreeRTOS on ESP32-WROOM-32
A real-time operating system (RTOS) is designed to provide predictable scheduling for tasks. ESP-IDF includes FreeRTOS, so it does not need to be installed separately.
## 1. Navigate to the project
In the ESP-IDF terminal, go to the project directory:
```bat
cd esp32RTOScookies\hello_world # or another project
```
## 2. Set the target and build

Set the target to the esp32
```bat
idf.py set-target esp32
```
or 
```bat
idf.py set-target --list-targets
```
## 3. Build and Flash 
Build the project
```
idf.py build
```
Flash to hardware
Replace `PORT` with an system's actual port.
```bat
idf.py -p PORT flash 
```
```bat
idf.py -p PORT monitor # serial monitor 
```
