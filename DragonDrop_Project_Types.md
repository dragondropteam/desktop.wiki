# DragonDrop Project Types

  

------------------------------------------------------------------------

## In this section, we will explore the different project types available in DragonDrop as well as some of the software dependencies required for full functionality. 

*These instructions apply to the following operating systems: Windows,
macOS, and Linux. *

  

<table>
<thead>
<tr class="header">
<th><h2 id="DragonDropProjectTypes-StartingDragonDropwillopenthesplashscreen.Thisscreentellsyoutheversionnumberyouarerunningaswellasrecentlyusedprojects.WhenyouselectCREATEPROJECT,anewwindowwillappearwithalistofprojecttypes.Selecttheprojecttypethatbestsuitsyourneeds.">Starting DragonDrop will open the splash screen. This screen tells you the version number you are running as well as recently used projects. When you select <strong>CREATE PROJECT</strong>, a new window will appear with a list of project types. Select the project type that best suits your needs. Please see below for more information on each project type. </h2></th>
<th><div class="content-wrapper">
<p><img src="attachments/3440641/3768321.png?height=250" height="250" /></p>
</div></th>
</tr>
</thead>
<tbody>
</tbody>
</table>

<table>
<thead>
<tr class="header">
<th>The pink circle indicates your selection. Be certain to change the name of your project type. Do NOT change the path unless you are an advanced user or you may encounter difficulties with your project opening in the future.</th>
<th><div class="content-wrapper">
<p><img src="attachments/3440641/3735559.png?height=250" height="250" /></p>
</div></th>
</tr>
</thead>
<tbody>
</tbody>
</table>

[![](https://api.media.atlassian.com/file/2cea3869-11ab-4528-a2a0-1dc040095e9b/image?height=320&client=8aad7064-9cce-44f7-a4d1-b4b8879221b2&token=eyJhbGciOiJIUzI1NiJ9.eyJpc3MiOiI4YWFkNzA2NC05Y2NlLTQ0ZjctYTRkMS1iNGI4ODc5MjIxYjIiLCJhY2Nlc3MiOnsidXJuOmZpbGVzdG9yZTpmaWxlOjJjZWEzODY5LTExYWItNDUyOC1hMmEwLTFkYzA0MDA5NWU5YiI6WyJyZWFkIl19LCJleHAiOjE1NTk5NjA3MjQsIm5iZiI6MTU1OTk1NzM2NH0.LGowng8ac06HMkKeb_gaWx3ldqoETa0U8hsCJ8Xqvmk){height="250"}](/wiki/download/attachments/3440641/ProjectTypeSelection.mp4?version=1&modificationDate=1500922573905&cacheVersion=1&api=v2)

## PlumGeek Project Types

### Wink and Ringo* *

Wink and Ringo are products created by [PlumGeek
Robotics](http://www.plumgeek.com/) in Washington State. PlumGeek
produces a host of open source educational resources related to their
Wink/Ringo bot. These lessons are written in C++ and rely on the Arduino
IDE and a variety of open source libraries. Wink/Ringo bots are
currently used in a wide range of DigiPen Institute of Technology K12
programs. If you do not possess a wink bot, this project type will not
be useful for you. Please consider using our Arduino project type which
supports any Arduino board type, but will not have the built in
functions dedicated to Wink/Ringo. This documentation is for version 2.

##### Required software: 

-   -   -   Arduino IDE 
        -   Wink Libraries
            -   The wink libraries are zip folders. You must first
                install the Arduino IDE and boot it up once. This
                creates a path for Documents/Arduino/libraries. Please
                extract the folders into this libraries folder. 
        -   FTDI Drivers (In the latest versions of Windows 7 and
            Windows 10, these automatically install. macOS 10.9 and
            later automatically install)

  

Wink specific curriculum and teacher training is available from DigiPen
ProjectFUN. If you would like to bring Wink/Ringo bots into your
classroom or home, but would prefer a drag and drop environment to
scripting in C++, please reach out to <projectfun@digipen.edu> for more
information on the programs available to teach introductory robotics
content. 

## Arduino Project Type

The Arduino project type is compatible with the board types available on
the version of Arduino you have installed on your machine. 

##### Required Software:

-   -   -   Arduino IDE 

        -   Any libraries your project is dependent on. We do not offer
            support for specific projects beyond Wink. If you would like
            specific support for a product, please email
            us **<support@digipen.atlassian.net>**

  

## JavaScript Blocks Project Type

The JavaScript Blocks project type does not have a webview like Phaser
projects. This will show users the generated JS code. This is a good
tool for  learning basic JavaScript syntax. 

## Phaser Project Types

<table>
<colgroup>
<col style="width: 100%" />
</colgroup>
<thead>
<tr class="header">
<th>Visual Phaser Game Engine</th>
</tr>
</thead>
<tbody>
<tr class="odd">
<td><div class="content-wrapper">
<p>The Visual Phaser Game Engine project type uses the open source project, Phaser.IO as the game engine. Phaser Game Engine functions have had blocks created for them.</p>
<p>Please visit <a href="http://phaser.io/learn/chains">http://phaser.io/learn/chains</a> to search the Phaser documentation for functions and features. If there is a function you would like a block created for, please contact <strong><a href="mailto:support@digipen.atlassian.net">support@digipen.atlassian.net</a></strong></p>
<p><strong><img src="attachments/3440641/4685828.png?height=400" height="400" /></strong></p>
<div>
<p>Updating the Webview After Code Changes</p>
<div>
<p>The webview can be reloaded by hitting cntrl + s  or cntrl + r on Windows</p>
</div>
</div>
<p><strong><br />
</strong></p>
<p><br />
</p>
<p><strong><br />
</strong>The workspace for Visual Phaser Projects looks similar to the other project types. The primary difference for Visual Phaser Game Engine project types is that there is a webview. You can test a fully function version of your game here. You must highlight this space by clicking on it with your mouse.</p>
<h5 id="DragonDropProjectTypes-ConsoleOutput&amp;Debugging">Console Output &amp; Debugging</h5>
<p>DragonDrop → Visual Phaser Projects have two methods of reporting feedback to the user.</p>
<ol>
<li><p>View → Toggle Developer Tools (CNTRL + I)</p>
<div class="table-wrap">
<table>
<colgroup>
<col style="width: 50%" />
<col style="width: 50%" />
</colgroup>
<thead>
<tr class="header">
<th><div class="content-wrapper">
<img src="attachments/3440641/4849677.gif?width=800" width="800" />
</div></th>
<th>This will bring up the console log which will display errors in your code. These error messages will print out messages received from Phaser, however it will not have links to the source code to fix them.<br />
<br />
Using the other developer tools can shed additional light on which line of code may be responsible for the error.</th>
</tr>
</thead>
<tbody>
</tbody>
</table>
</div></li>
<li><p>View → View Embedded Web Developer Tools</p>
<div class="table-wrap">
<table>
<colgroup>
<col style="width: 50%" />
<col style="width: 50%" />
</colgroup>
<thead>
<tr class="header">
<th><div class="content-wrapper">
This feature was implemented in feature DRAG-24 DRAG-24 - Embedded Web Developer Tools not Loading Done
</div></th>
<th><br />
</th>
</tr>
</thead>
<tbody>
</tbody>
</table>
</div></li>
</ol>
<p><strong><br />
</strong></p>
</div></td>
</tr>
<tr class="even">
<td><strong>Phaser Game Engine</strong></td>
</tr>
</tbody>
</table>

## Attachments:

![](images/icons/bullet_blue.gif){width="8" height="8"}
[ProjectTypeSelection.mp4](attachments/3440641/3571719.mp4)
(video/mp4)  
![](images/icons/bullet_blue.gif){width="8" height="8"} [Screenshot
2017-07-24 12.00.31.png](attachments/3440641/3768321.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"} [Screenshot
2017-07-24 12.02.26.png](attachments/3440641/3735559.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"} [Screenshot
2017-07-26 16.47.51.png](attachments/3440641/4685828.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[ScreenCaptureProject35.gif](attachments/3440641/4849677.gif)
(image/gif)  
