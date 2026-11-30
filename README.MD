# PA1484 – Software Development: Group 2 Project

## Template information
This template should help your team write a good README file for your project.
(Your file should be named `README.md` in your project directory.) You are of
course free to add more sections to your README if you want to.
Readme-files on GitHub are formatted using Markdown. You can find information about
how to format using Markdown here:
https://docs.github.com/en/get-started/writing-on-github/getting-started-with-
writing-and-formatting-on-github/basic-writing-and-formatting-syntax
Your README file should include the at least the following sections:

## Introduction
This part should give a general introduction to your project. Briefly describe your
project:
- What the system does
- What problem it solves
- What technologies it uses (ESP32, touchscreen, API, PlatformIO)
- What the main functionality is

This project is a system that displays departure information from stops in Karlskrona County, which the user can choose from in a settings menu. The user can choose a stop and save it as their default, allowing the settings to be restored upon pressing "load" or a device reset.

This solves the problem of planning travel with public transport in Karlskrona by giving the user the ability to check what lines depart from from a certain stop and when.

This system uses an ESP32 microcontroller with a touchscreen as the interface, specifically developped and tested on a LilyGO T4 S3. In order to connect and run the code on the microcontroller, the software makes use of the PlatformIO IDE.

For accessing departure data, the Trafiklab Realtime APIs Trafiklab Stop Lookup and Trafiklab Timetables is used. For fetching all the stops, this project uses the ResRobot v2.1 Nearby Stops, also from Trafiklab. 

This program follows the University of Pennsylvania coding standard (link: https://www.engineering.upenn.edu/~cis1900/spring2015/style.html) with the exception of not using tab characters. This program uses tab characters.

The program's main file connects to the WiFi and builds the UI on startup, and then updates them as needed. The UI is handled in a UI class, with a subclass for each tile. API calls are also handled in their own class. The system has a contoller class that gathera together functions from the other classes to, for example, build all of the UI. It is through this class that the main program accesses functions from other classes.

## Getting started
This section should guide a new developer through the steps of how to set up the
project and install the dependencies they need to start developing.
It can include:

### Prerequisites

- PlatformIO
- A compatible LilyGO device, and a cable to connect it to your computer.
- Compatible software to compile the PlatformIO C++ code. This guide in particular will focus on using Visual Studio Code.

### Installation

If you don't already have PlatformIO installed,
- Open Visual Studio Code's Extension Marketplace
- Search for "PlatformIO"
- Download the "PlatformIO IDE" extension, provided by PlatformIO.

Once you have a functional PlatformIO IDE, all you'll need to do is copy this repo from Github.

## Building and running
This is where you explain how to make the project run.
Examples of things to describe:
- How to build/upload the program to the ESP32
- What your startup procedure looks like
- If the program accepts different arguments or modes
- How to operate the program (e.g., touchscreen interaction)

- Add a file called "secrets.h" under the "Projects" folder, found in the repo's root directory
This "secrets.h" file will contain the necessary information for the device to connect to your local WiFi, that being its SSID and password. This should be written down within the file using the following format:

```cpp
static const char* WIFI_SSID     = "X"; // Replace X with your WiFi's SSID, keep the quotes around it
static const char* WIFI_PASSWORD = "Y"; // Replace X with your WiFi's Password, keep the quotes around it
```
- Build the project

The option to build the program is located within the PlatformIO tab, under the "Default" folder, within the "General" folder. Simply double-click the "Build All" option. It may take a while for it to fully upload, though.
- Connect the ESP32 device to your computer through a wire
- Put the LilyGO device in download mode.

Download mode can be activated by holding down the BOOT button, pressing and releasing the RESET button as the BOOT button is still being held, and then releasing the BOOT button.
- Upload the files to the device
Within the same folder as the "Build All" option, there is an "Upload All" option. Double-click that, and wait for that to finish. This can also take a while.
- Done!


Once the program has been fully installed, navigate to the Settings screen by swiping on the touch screen. On the settings page, select your desired station and desired transportation option. When the "Select" button is pushed, the Departure Page should now be displaying the stops for that area.

Pressing the "Save" button will save the current settings as the default options. Whatever is stored as the default options is what will show up when the device is reset, or the "Load" button is pushed.

## Features
Lastly, write which of the user stories you did and didn't develop in this project,
in the form of a checklist. Like this:
- [x] US1.1: As a user, I want to see a starting screen displaying the project name, current program version, group number, and members' names.
- [x] US1.2B: As a user, I want to see the departure screen showing departure data; departure time, line, destination, and departure status for any destinations in Karlskrona using live data from Trafiklab.
- [x] US2.1: As a user, I want to navigate between different screens by sliding a finger over the touchscreen.
- [x] US3.1: As a user, I want to access a settings screen.
- [x] US3.2B: As a user, I want to select different stops from US1.2B.
- [ ] US3.2C: As a user, I want to search and select different stops for US1.2B.
- [x] US3.3: As a user, I want to select a transport type (bus, train, ferry, and all) using a dropdown.
- [x] US3.4: As a user, I want to save my current settings as the default and have them restored when the device restarts.
- [x] US3.5: As a user, I want to reset my current settings to the stored default settings.
- [x] US4.1: As a user, I want the live departure data to update automatically in 60 seconds.
- [x] US4.2B: As a user, I want to manually refresh the departure data with a button in the settings screen.
- [x] US4.3: As a user, I want to see the current Wi-Fi connection and live data status on the settings screen.
- [x] US5.1: As a user, I want to access a journey selection screen.
- [x] US5.2: As a user, I want to select a starting stop and a final destination stop.
- [ ] US5.2B: As a user, I want to search for and select a starting stop and a final destination stop for US5.3.
- [ ] US5.3B: As a user, I want to see the top matching journey, based on arrival time to the final destination, that shows the departure time for each immediate stop where I must change transportation.
