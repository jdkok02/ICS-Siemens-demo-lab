# ICS-Siemens-demo-lab
**ICS demo lab to do all kinds of ICS (and specifically Siemens) attacks.** <br>
<br>
I built this lab with some cheap components I ordered online and a leftover Siemens PLC and HMI to get a better understanding of Industrial Control Systems and play around with all the vulnerabilities. <br>
<br>
The sensor and LCD function as a "machine" with an interface that displays the machine's state, such as "No obstacle detected" or "Obstacle detected!" By hacking the PLC or HMI, you can manipulate the sensor’s behavior, even though the LCD will continue to show the same output.
<br>

![Siemens lab](https://raw.githubusercontent.com/jdkok02/ICS-Siemens-demo-lab/main/ICS_demo_lab.jpg)


## :floppy_disk:  Requirements <br>
**ESP-WROOM-32** <br>
**OLED screen** <br>
**Infrared sensor** <br>
**Relay** <br>
**Siemens PLC (S7-1200)** <br>
**Siemens HMI** <br>

https://www.hackerstore.nl/Artikel/1617

## :bulb:  Machine & sensor

1. After studying the pinout of the ESP32-WROOM-32 microcontroller and the other components the wiring will be as following. 

![ESP32 Pinout](https://raw.githubusercontent.com/jdkok02/ICS-Siemens-demo-lab/main/ESP32_pinout.JPG)

2. Connect the following pins.

**ESP32** <br>
D18 – Relay (IN1) <br>
D19 – Relay (IN2) <br>
D21 – LCD (R11) <br>
D22 – LCD (R12) <br>
D23 – sensor (OUT) <br>
</br>
**Sensor** <br>
OUT - D23 <br>
GND – GND <br>
VCC – VCC <br>
</br>
**LCD** <br>
R11 - D21 <br>
R12 – D22 <br>
GND – GND <br>
VCC – VCC<br>
</br>
**Relay** <br>
IN1 – D18 <br>
IN2 – D19 <br>
GND – GND <br>
VCC – VCC <br>
K1 – DI4 (PLC) <br>
</br>

4. Flash the C++ code to your ESP32 using Arduino IDE.

## :desktop_computer:  PLC & HMI

1. Change your adapter settings to a dual adapter and set your ip address to a safe address in the 192.168.0.x range (default for Siemens hardware). For example use: 192.168.1.50

3. Download the STEP 7 Basic/Professional DVD 1 here: https://support.industry.siemens.com/cs/document/109963850/simatic-step-7-incl-safety-s7-plcsim-and-wincc-v20-trial-download?dti=0&lc=en-NL

4. Connect your PLC and HMI and program them to your liking. Make sure both devices are on the same subnet, it's easiest to keep using the 192.168.0.x range.

## :green_book:  Tips & tricks

1. Take a snapshot of the Siemens TIA Portal installation software, as the free trial expires after 21 days. <br>
<br>
2. Connect your PLC and HMI to a switch, so you can perform network attacks by plugging your own device into it. <br>
<br>
3. Interested in monitoring Profinet (or Modbus) traffic on the network? Use a switch with a SPAN port and connect your device running Wireshark to the network. <br>
<br>
4. A common issue when flashing microcontrollers is the baud rate during the upload. Check the ESP32 documentation for the correct rate. <br>
<br>
