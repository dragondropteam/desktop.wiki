# How to push builds to release server.

  
Make sure the server in both the package.json are incremented, then use
gits tagging feature.

  

Make sure to push the tag to remote this is on, DragonDrop repo, not the
blockly repo. 

  

After updating the Blockly branch, merging in changes to master, run a
rebuild and commit/push that change. Then take the revision hash for
that commit and copy it to the clipboard.

  

Then navigate back to DragonDrop initiate the merge, it will hit a
conflict on the submodule version. In a terminal cd into the blockly
directory, git checkout cd .. git add blockly

# Current Blockly Solution:

Located at: <https://gitlabk12.digipen.edu/dragondrop/blockly>

Fork of Google's Blockly: <https://developers.google.com/blockly/> 

Adds in several features, typing for static languages, and classes for
JavaScript, along with additional blocks for Arduino, Ringo, Wink,
Phaser, and more.

This is used as a submodule in the desktop/web solution so they can
independently track the exact version they want to use.

#### Generators

To build the production version of the blockly dependency is as simple
as running the build.py, this will kick off the compile process using
Google's online compiler.

**Note: Blockly supports the offline closure compiler. However the
inputs and outputs of the offline compiler are not the same as the
online compiler (build.py) and are not compatible with DragonDrop. As a
result automatically building the compressed blockly files cannot be
done. The online compiler is rate limited and should not be called in
rapid succession. If this build step is included as part of the CI/CD
for DragonDrop the rate will be hit and one of the 3 platforms will fail
to build correctly. As such after merging changes to blockly into
master/develop a rebuild step should be committed at some point.**

**Fixing Git Submodule Conflicts: At times when you are attempting to
merge in changes on the main branch the blockly submodule will likely
end up in conflict. In that case navigate to the blockly submodule and
find the ID of the commit you want to have the submodule and complete
the following steps in a terminal (commands relative to desktop)**

  

Typically the probably will appear like merge conflict in **dragondrop
develop**

**![](attachments/715653123/733380623.png?height=250){height="250"}**

**a) from git kraken, open a terminal, you'll be in dragondrop
git(branch):**

**b) cd desktop/blockly**

**b) git checkout \[id hash\]**

**c) cd ..**

**d) git add blockly**

**This will update the Blockly module to the desired commit, commit and
push these changes (Will need to be one of the owners or masters on the
repository)**

**Then jump to build.py (must be in blockly/src) to work. **

  

If you receive the error: "fatal: reference is not a tree" how to
handle, use the command:

git clean -f -d -x 

resume steps above 

  

**Build a new build**

run python build.py using terminal in blockly/src

  

**Commit changes**

git commit -a -m "rebuild"

**Push Changes**

git push

Blockly repo, merge changes onto master resolving any conflicts. Once
you are done merging in changes you can do a rebuild. That step is rate
limited so do not do it to often

Use this command to get hash to merge dragondrop //this puts the
revision has into the clipboard for mac

git rev-parse HEAD \| pbcopy 

### Next Steps:

-   Continue to add blocks, fix blocks, and tweak to users needs
    tracking issues on Jira/Helpdesk
-   <https://developers.google.com/blockly/guides/modify/future> Some of
    these would be highly useful for our use case.
-   Optimization, we are pushing Blockly towards its performance limits
    with some of our courses

# Current Desktop Solution

Located at : <https://gitlabk12.digipen.edu/k12/dragondrop>

The current desktop solution is built upon a fork of Google's
Blockly: <https://developers.google.com/blockly/> using
Electron: [https://electronjs.org](https://electronjs.org/) see
package.json for exact versions.

## Points of Note:

#### Arduino  

Arduino is an indirect dependency of DragonDrop. We expect the user to
install the latest version of Arduino. DragonDrop will assume the
default path on Windows/MacOS. On all platforms the user can select the
install directory for Arduino if they install to a non-default directory
through the preferences menu. 

DragonDrop will start Arduino as a subprocess for the purposes of
uploading/verifying an Arduino application.
See <https://github.com/arduino/Arduino/blob/master/build/shared/manpage.adoc> for
details on the status codes Arduino will return. Of notes on Windows
there is a separate GUI and CLI executable. There is an function that
will convert this value for the user if they store the wrong executable
in settings. If you attempt to use the GUI for CLI operations it will do
nothing, return success and close. 

See the arduino\_core folder for the details on connecting to Arduino
and other Arduino operations common to all Arduino Platforms (Wink,
Exploring Wink, Ringo, Arduino)

#### GitHub Issues:

The following are issues open in a few repositories that were found in
the development of DragonDrop

-    <https://github.com/electron-userland/electron-builder/issues/1964>  
    This issue prevents us from developing an export to executable
    option for DragonDrop
-   <https://github.com/electron/electron/issues/9773>  
    This is why we explicitly use showMessageBox instead and pass in a
    parent window
-   <https://github.com/golden-layout/golden-layout/issues/273>  
    This is the reason for several spin loops in workspace components
    check to see if the DOM is ready if not setTimeout and wait

#### Automatic Updates

electron-builder: [https://www.electron.build](https://www.electron.build/)

electron-builder is the dependency used to generate the executable for
DragonDrop on all platforms, see automated
builds. <https://www.electron.build/auto-update> a related package is
used to automatically update DragonDrop form an S3/S3-like repository in
our case an instance of Minio running at
[dragondrop.digipen.edu](http://dragondrop.digipen.edu):9000.

GitLab will build and test commits as they are pushed to the service. In
the case of a tagged build in addition to building and testing an
additional publish step that will push the release to the test-release
bucket located at
[dragondrop.digipen.edu](http://dragondrop.digipen.edu):9000

See <https://gitlabk12.digipen.edu/k12/dragondrop/blob/master/.gitlab-ci.yml> and <https://docs.gitlab.com/ee/ci/> for
details on GitLabs CI/CD.

#### Logging

Logging is handled
through <https://www.npmjs.com/package/electron-log> This will write the
output of your logging operations to disk/console/etc...

There are occasional issues in development where this package can throw
an error instead of correctly logging a separate error. This seems to
have been fixed in the version we are currently running. Still something
to be aware of.

#### "Automated" Error Reporting

When an error is detected by DragonDrop that it can recover from the
user will be presented by a dialog to report errors. This by default
will have a template to fill out with a stackdump appended at the
bottom. This script is controlled and genereted by Atlassian Help Desk: 

The user can also initiate this dialog from the menu.

Bugs are then tracked
at <https://digipen.atlassian.net/projects/DRAGCSERV/queues/custom/1> 

There is no control over the UI of this form, the flow of the form, the
fields in the form, etc... There is also no API exposed to implement a
custom form so we are stuck with the existing solution unless we change
to a help desk that offers those features.

#### Project Types

Each project type is its own module located under its own folder in
project\_types

e.x:

-   project\_type 
    -   core\_files  - Any files that need to be copied into the project
        directory when it is first created
    -   js 
        -   setup\_workspace.js Initializes a Workspace adding the
            components needed for a given project type
    -   static
        -   index.html Production page  uses minified files that are
            output by the build process
        -   index\_dev.html Development page uses non-minified versions
            of files
        -   toolbox.xml Defines the blocks in the projects toolbox
    -   index.js - Defines an extension of BaseProjectManager for the
        project type, exports an instance of this class

ProjectTypes that are currently exposed is controlled by
project\_types.js, this allows builds to hide/show individual project
types as needed.

#### .drop file format

The .drop file format is simply a .zip file with a different extension
to tie it to our application. Users and their parents were having a
large number of issues with zip folders directly. Namely downloading a
students work for home use, or uploading all of the files neccessary to
Canvas. To solve this issue, we now wrap all of the files into a .drop
file to have a single source to upload/download. 

Behind the scenes the prior folder hierarchy remains untouched. When a
user loads a .drop file a temporary directory is created to hold the
contents of the .drop file. All operations are done to these files and
copied back to the .drop file overwritting it with the newest version. 

#### Icon Blocks

For exploring level project types ideally blocks will be replaced by
icon based equivalents. We want to reduce the amount of english literacy
required to a bare minimum. To this extent we need a means to support
this on the desktop in an offline friendly manner. Blockly supports
Images everywhere we would need to. However it does work wtih relative
local paths. To circumvent this blocks in this folder and only this
folder can access NodeJS. This allows the blocks to calculate the full
path of the icons. For the most part icon blocks will only need to
define the visuals for the new blocks, the definition for generating the
block can simply be assigning the genetrator for the icon block to the
generator for the paired non-icon block.

<table>
<tbody>
<tr class="odd">
<td style="text-align: left;"><div class="container" style="text-align: left;" title="Hint: double-click to select code">
<div class="line number1 index0 alt2" style="text-align: left;">
<code class="sourceCode java" style="text-align: left;">Blockly.<span class="fu">C</span>[</code><code class="sourceCode java" style="text-align: left;">&#39;controls_forEach_icon&#39;</code><code class="sourceCode java" style="text-align: left;">] = Blockly.<span class="fu">C</span>[</code><code class="sourceCode java" style="text-align: left;">&#39;controls_forEach&#39;</code><code class="sourceCode java" style="text-align: left;">]; </code><code class="sourceCode java" style="text-align: left;"><span class="co">// Assign the non-icon block generator to the icon block</span></code>
</div>
</div></td>
</tr>
</tbody>
</table>

<table>
<colgroup>
<col style="width: 100%" />
</colgroup>
<tbody>
<tr class="odd">
<td style="text-align: left;"><div class="container" style="text-align: left;" title="Hint: double-click to select code">
<div class="line number1 index0 alt2" style="text-align: left;">
<code class="sourceCode java" style="text-align: left;">(</code><code class="sourceCode java" style="text-align: left;"><span class="kw">new</span></code> <code class="sourceCode java" style="text-align: left;">Blockly.<span class="fu">FieldImage</span>(path_.<span class="fu">join</span>(iconsPath, </code><code class="sourceCode java" style="text-align: left;">&#39;Loop.<span class="fu">png</span>&#39;</code><code class="sourceCode java" style="text-align: left;">) </code><code class="sourceCode java" style="text-align: left;"><span class="co">// iconsPath is defined in a script that is included before this script in either index.html or index_dev.html this is an odd mixing of NodeJS imports and standard HTML</span></code>
</div>
</div></td>
</tr>
</tbody>
</table>

<table>
<tbody>
<tr class="odd">
<td style="text-align: left;"><div class="container" style="text-align: left;" title="Hint: double-click to select code">
<div class="line number1 index0 alt2" style="text-align: left;">
<code class="sourceCode java" style="text-align: left;"><span class="co">// Note this is relative to the path that icon_blocks.js is included to not its location in the overarching project.</span></code>
</div>
<div class="line number2 index1 alt1" style="text-align: left;">
<code class="sourceCode java" style="text-align: left;"><span class="dt">const</span></code> <code class="sourceCode java" style="text-align: left;">iconsPath = path_.<span class="fu">resolve</span>(__dirname, </code><code class="sourceCode java" style="text-align: left;">&#39;../../../icon_blocks/Icons/&#39;</code><code class="sourceCode java" style="text-align: left;">);</code>
</div>
</div></td>
</tr>
</tbody>
</table>

  

### Next Steps:

-   Convert the desktop front end to use Angular 6 this maintains parity
    with the website. Can change the endpoints it hits to be local/IPC.
    This should be a shared Angular library see some details
    at <https://blog.angular.io/version-6-of-angular-now-available-cc56b0efa7a4>
-   Arduino (Can either use the IDE as we are currently, or if we move
    towards a fork of Arduino Connect can websocket to that?)
-   Connect to web API, a user should be able to use the desktop version
    of DragonDrop. As a user I would want to be able to access my
    projects on all platforms, versions. Internet connectivity
    withstanding
-   Publish 2.1.0 with the bug fixes and improvements made during
    ProjectFun  
    -   One of the largest issues fixed is changing the libary used to
        zip folders, the current library has a large number of
        intermittent failures that crop up when there is a sufficient
        user base. The new zip folder should fix this hopefully this
        will need to be monitored. 
-   Front end translation, we are using Blockly's msg/ to allow Blockly
    to be translated if we wanted to hire a translator. The front end
    does not do this as well, Angular 6 has a framework for this that
    should be used on web and on desktop. There is additional work to
    translate Electrons menu were we are not just using actions

## Attachments:

![](images/icons/bullet_blue.gif){width="8" height="8"} [Screen Shot
2018-10-10 at 10.09.19 AM.png](attachments/715653123/733380623.png)
(image/png)  
