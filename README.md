# ICS-Siemens-demo-lab
ICS demo lab to do all kinds of ICS (and specifically Siemens) attacks

## Requirements

**ESP-WROOM-32**
**OLED screen**
**Infrared sensor**
**Relay**
**Siemens PLC (S7-1200)**
**Siemens HMI**


## PLC & HMI

1. Change your adapter settings </br>
     Change the adapter to a dual adapter and change your ip address to a safe address in the 192.168.0.x range (default for Siemens hardware). For example use: 192.168.1.50

3.  Download TIA Portal V20
     Download the STEP 7 Basic/Professional DVD 1 here: https://support.industry.siemens.com/cs/document/109963850/simatic-step-7-incl-safety-s7-plcsim-and-wincc-v20-trial-download?dti=0&lc=en-NL

4. Connect your PLC and HMI and program them to your liking. Make sure both devices are on the same subnet, most easy to keep using 192.168.0.x

## Machine & sensor

1. After studying the pinout of the ESP32-WROOM-32 microcontroller and the other components the wiring will be as following. 
