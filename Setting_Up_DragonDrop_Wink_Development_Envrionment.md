# Setting Up DragonDrop Wink Development Envrionment

  

*Consult this documentation when using DragonDrop 12.1 or higher with
Wink bot version 2 for the first time.*

#### Setting up the DragonDrop Environment for Wink on Windows 7:

*This guide should serve as a guide for Windows 10 until documentation
specifically built for Windows 10 is built. *

1.  Follow the installation guide found here: [DragonDrop Installation
    Guide](DragonDrop_Installation_Guide) 

2.  Check Program Dependencies:

    1.  [Arduino IDE ](https://www.arduino.cc/en/Main/Software)version
        1.8.3 or higher

    2.  [Wink
        Libraries](https://github.com/plumgeek/PlumGeek-Ringo-Robot/raw/master/ringo_libraries/RingoLibraries_Rev01-01.zip)

        -   The wink libraries are zip folders. You must first install
            the Arduino IDE and boot it up once. This creates a path for
            Documents/Arduino/libraries. Please extract the folders into
            this libraries folder. 

    3.  FTDI Drivers (No user action required in macOS 10.9+, Windows 7
        (latest update), Windows 10 (latest update))

3.  Verify Libraries are in the correct path

4.  Verify board and port are set correctly

Testing Setup on Windows 7

1.  Create a Wink project.  
      
2.  Use one block that will result in easily identifiable behavior.
    **Example: setEyesPink(100) in the main loop.**  
      
3.  Plug in your Wink bot to the computer.  
      
4.  Turn on your Wink bot.  
      
5.  Wait for Windows you say, "Your hardware is ready." It may take a
    few moments the first time you are using a robot with the
    computer.  
      
6.  Select the Project menu, then select **"refresh ports"**.  
      
      
    ![](attachments/5439489/5668871.png?height=250){height="250"}  
      
7.  Select the FTDI port (this should never be port 1).  
      
    ![](attachments/5439489/5668876.png?height=250){height="250"}  
      
8.  Upload your program to Wink using **Project → Upload Program to Wink
    Bot** or Control + U.  
      
9.  Watch your Wink bot closely for flashing lights to indicate
    transmission is happening. <span class="underline">See diagram for
    where the flashing light is located on your Wink bot</span>.  
      
    ![](attachments/5439489/5603332.png)  
      
10. Test is successful when Wink Bot behavior changes to match the test
    code.

## Related articles

## 

-   Page:

    [DragonDrop Project
    Types](/wiki/spaces/DRAG/pages/3440641/DragonDrop+Project+Types)

-   Page:

    [Setting Up DragonDrop Wink Development
    Envrionment](/wiki/spaces/DRAG/pages/5439489/Setting+Up+DragonDrop+Wink+Development+Envrionment)

-   Page:

    [DragonDrop Installation
    Guide](/wiki/spaces/DRAG/pages/1769530/DragonDrop+Installation+Guide)

## Troubleshooting Setup

  
**Is your Wink bot turned on?** You can verify your Wink bot is turned
on by verifying the **BLUE LED** on the left hand side of the robot is
illuminated. If it is not illuminated, you may turn on the robot by
pressing the button on the left rear of the robot. 

![](attachments/5439489/5701639.png)

  

**Is your Wink bot connected to the computer?** You can verify the Wink
bot is connected to the computer by checking the **ORANGE LED** light on
the right hand site of the robot is illuminated. If it is not
illuminated, you must connect the USB cable to both the Wink bot and a
functioning USB port on your computer. 

  

![](attachments/5439489/5767184.png)

  

The **correct version of Arduino is installed on your machine**. The
latest version of DragonDrop requires **Arduino 1.8.3**. You may boot up
the Arduino IDE to verify the version. The version number appears at the
top of the screen.  
  

 ![](attachments/5439489/5832741.png)  
  
**Your hardware libraries are in the correct location**. You will
need:  
  
![](attachments/5439489/5636109.png) 

In the path, My Documents → Arduino → libraries  
  
You can download a zipped version of these libraries
here. <https://github.com/plumgeek/PlumGeek-Ringo-Robot/raw/master/ringo_libraries/RingoLibraries_Rev01-01.zip>   
  
Unzipping a file requires you to right click on the zipped contents
(usually found in your downloads folder) and selecting Extract All. This
will unpack the contents of your zipped folder into the downloads
directory. Copy and Paste these files into the correct path as listed
above.   
  
**There was a known bug with winkhardware.h related to changes in our
executable builder. A fix is available in build 0.12.2. ** DRAG-34 -
electron-builder does not include .h Done  
  
  
The workaround for this problem is to extract winkhardware.h,
winkhardware.ino, funstuff.h, and funstuff.ino from the
package [winkhardware.zip](attachments/5439489/5668884.zip) into the
path dragondropprojects → myprojectname → myprojectname

  

If you receive a success message and the code did not upload to the Wink
bot:

-   From the splash screen select File → Preferences

![](attachments/5439489/5832752.png?height=250){height="250"}

Be certain your path reads **arduino\_debug.exe  
  
![](attachments/5439489/5832757.png?height=250){height="250"}  
**

## Attachments:

![](images/icons/bullet_blue.gif){width="8" height="8"}
[wink\_upload\_light\_location.png](attachments/5439489/5603332.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"} [Screenshot
07-31-2017 11.26.01.png](attachments/5439489/5668871.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"} [Screenshot
07-31-2017 11.26.10.png](attachments/5439489/5668876.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[wink\_PWR\_indicators.png](attachments/5439489/5701639.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[wink\_connectivity\_light.png](attachments/5439489/5767184.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"} [Screenshot
2017-07-31 11.46.29.png](attachments/5439489/5832741.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"} [Screenshot
2017-07-31 11.47.56.png](attachments/5439489/5636109.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[winkhardware.zip](attachments/5439489/5668884.zip) (application/zip)  
![](images/icons/bullet_blue.gif){width="8" height="8"} [Screenshot
07-31-2017 17.20.12.png](attachments/5439489/5668908.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"} [Screenshot
07-31-2017 17.20.12.png](attachments/5439489/5832752.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"} [Screenshot
07-31-2017 17.23.19.png](attachments/5439489/5832757.png) (image/png)  
