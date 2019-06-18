# Test DragonDrop

For each release of DragonDrop, there should be thorough testing.
DragonDrop is a complex project that is designed to run on MacOS, Linux,
and Windows.

-   PlumGeek Robotics Wink
-   Exploring Wink
-   Arduino 
-   JavaScript Blocks
-   Visual Phaser Game Engine
-   Exploring Phaser Game Engine 
-   Phaser Game Engine 

## Getting Started

Follow the directions to set up your machine for development for your
host machine, and the two virtual machines if they are not already
setup.

[Setup Development Environment for DragonDrop
Contributors](https://digipen.atlassian.net/wiki/spaces/DRAG/pages/884738/Setup+Development+Environment+for+DragonDrop+Contributors) 

Clone the project to \~/Documents/DragonDrop on all 3 platforms
(Windows: C:\\Users\\\<user name\>\\Documents) 

For each platform make sure you are on the correct commit

-   git checkout \<tag\>
-   yarn install
-   yarn rebuild
-   gulp

\<tag\> will be replaced with the semver for the release you will be
testing i.e. 2.0.0-rc.8

## Step-by-step guide

### Toolbox Testing

This only needs to be tested on a single platform.

1.  From the command line run the following command (This is from
    \~/Documents/DragonDrop/desktop)
    1.  yarn spaghetti  
        ![](attachments/631570433/631603216.png?height=250){height="250"}
    2.  Take note of the port it is serving the files at
    3.  Navigate to
        http://localhost:\<port\>/desktop/tests/playground.html in
        Chrome, Firefox, or Vivaldi (do not use Internet Explorer)
        replace \<port\> with the port output from the spaghetti call
UPDATED URL: <http://localhost:5000/desktop/blockly/src/tests/playground.html>

    4.  This will land you on the Testing Playground Page  
        ![](attachments/631570433/631832580.png?height=250){height="250"}
    5.  Note the drop down in the top left titled Toolbox. For each
        toolbox in the dropdown complete the following tests noting any
        errors/warnings that are displayed in the output. Between each
        test right click on the workspace and use the "Delete \<n\>
        blocks" command to delete all the blocks from the previous
        test  
        1.  "Create random blocks" then "Fake some drags"
        2.  "Create all blocks "then "Fake some drags"
        3.  "Create logic spaghetti" then "Fake some drags"
        4.  "Create random blocks" + "Create all blocks" + "Create logic
            spaghetti" then "Fake Some Drags"

### Blocks Testing:

TBD - This will be amended when this testing is merged into the
development branch

### Project Testing

For this stage of testing you will not be running from source. These
tests need to be executed on the built version of DragonDrop. This is
the output of running gulp with no arguments. The output is located in
the dist folder located next to the desktop folder. Each platform will
generate a folder (mac, windows, linux) this contains a version off the
application that can be run without installing. This is the application
you should use for the following tests.

For each platform do the following

1.  Run gulp to generate the installer and stand alone executable for
    the current platform
2.  Install the resulting application

For each project type, and supported platform do the following (MacOS,
Windows, Linux)

1.  Create a new project
2.  Ensure that all starting blocks/code are present
3.  Take a selection of random blocks from the toolbox and add them to
    the workspace
4.  For each tab in the project
    1.  Close the tab
    2.  Reopen the tab
5.  Close all tabs
6.  Reopen all tabs

#### Arduino Based Project Types

There are 4 Arduino Project types (Wink and Exploring Wink and Arduino)
for these platforms you will need to test that Verifying Code and
Uploading Code work. To test uploading make sure you select the correct
port and board if applicable (Arduino Projects). Then use the upload
feature to push code to the device. Depending on the device you will
likely see a status led flash to indicate success.

#### Phaser Based Project Types

Phaser Project Types (Visual Phaser, Text Phaser, Exploring Phaser)
contain an assets folder to store students art assets. For each of these
project types you will need to add a few test files to the asset
directory. This is locatable  in the menu under Project → "Open Assets
Directory". After copying files into this location manually save
(CTRL/CMD + S) and make a copy of the project using save as. When the
copy opens, ensure that the files are present in that copys asset
directory.

### Known Projects Testing

One of the goals of DragonDrop is to maintain backwards compatability
with all previous versions that have been released. In the current
version of DragonDrop loading an older project will ask if you want to
convert the project to the current version or open the project as read
only. Both paths should be tested with a number of projects of all
project types. You can find a listing of these projects at the following
location:

<https://gitlabk12.digipen.edu/k12/test-projects.git>

For each project in this repository

1.  Open the project by double clicking 
    1.  Start with read-only, ensure the project works as expected 
    2.  Convert the project, ensure the project works as expected

After testing reset the repository

git reset --hard

### Random Testing

The structured testing outlined above applies to releases of DragonDrop
before they are published to the Release Server. When waiting for a new
release you should stress test the current release. Test the
applications behaviour when you start doing actions at random, does it
crash or stay stable? Pretend you are a student, anywhere there is user
input determine if you can enter invalid values. If yes does Dragon Drop
gracefully handle those exceptions? 

## Related articles

-   Page:

    [Test DragonDrop](/wiki/spaces/DPM/pages/631570433/Test+DragonDrop)

  

  

  

## Attachments:

![](images/icons/bullet_blue.gif){width="8" height="8"} [Screen Shot
2018-05-24 at 1.56.09 PM.png](attachments/631570433/631603216.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"} [Screen Shot
2018-05-24 at 2.00.18 PM.png](attachments/631570433/631832580.png)
(image/png)  
