# JSDoc Block Documentation

Download, extract, and open index.html for the current version of the
documentation:

last updated 2/1/19

dragondrop\_blocks\_docs.zip

  

  

DragonDrop is documented using [JSDoc](http://usejsdoc.org/) and
[docstrap](https://github.com/docstrap/docstrap).

Current working documentation process assumes the dragondrop directory
is in Documents, and all supporting files are in Documents.

**Process for updating documentation:**

1\. After making changes, run **run\_jsdoc.bat** from the appropriate
directory. This will update based on changes to the block comments,
Phaser links, documentation home page, or block images.

2\. Push changes from the web version of DragonDrop to gitlab.

3\. Update the website according to [this
document.](https://digipen.atlassian.net/wiki/spaces/DRAG/pages/790462465/How+to+Push+Updates+to+Dragondrop.digipen.edu?atlOrigin=eyJpIjoiNDUyZjM4MWI0MDdkNGVlZWI0YjcwMGI2N2JjMjM4ODciLCJwIjoiYyJ9)

**Documentation Structure:**

-   Install JSDoc and docstrap to your computer to the
    path C:\\Users\\\[username\]\\AppData\\Roaming\\npm\\node\_modules
-   The .json file
    in C:\\Users\\aeon.williams\\AppData\\Roaming\\npm\\node\_modules\\ink-docstrap\\template
    doesn't matter. The template block\_conf.json should go in the
    directory where the main dragondrop source files are. For example,
    my dragondrop folder is in Documents, so block\_conf.json also goes
    in Documents.

  

[![](https://api.media.atlassian.com/file/36b10fdc-bdff-4525-a191-8445cf890e3a/image?height=320&client=8aad7064-9cce-44f7-a4d1-b4b8879221b2&token=eyJhbGciOiJIUzI1NiJ9.eyJpc3MiOiI4YWFkNzA2NC05Y2NlLTQ0ZjctYTRkMS1iNGI4ODc5MjIxYjIiLCJhY2Nlc3MiOnsidXJuOmZpbGVzdG9yZTpmaWxlOjM2YjEwZmRjLWJkZmYtNDUyNS1hMTkxLTg0NDVjZjg5MGUzYSI6WyJyZWFkIl19LCJleHAiOjE1NTk5NjA4MTgsIm5iZiI6MTU1OTk1NzQ1OH0.WSNQtk41lLARO-rAVE2rxQiX-qpOJpmZAtJCcXe0MjY){height="150"}](/wiki/download/attachments/740950017/block_conf.json?version=5&modificationDate=1549056274256&cacheVersion=1&api=v2)

Important things that were customized in this template:

The source include file path: "include":
\["dragondrop/desktop/blockly/src/generators/javascript/phaser.js"\],
etc

The default include: "include": \["./dragondrop/desktop/static",
"./dragondrop/desktop/blockly/src/msg/messages.js",
"./dragondrop/desktop/background.png"\]

The destination opt: "destination": "dragondrop\_blocks\_docs"

The plugin: "plugins": \["block.js"\]

Those will ensure that the correct files are compiled into the
documentation, and that all the documentation files are stored in the
correct destination.

**Replace the default publish.js in  with the customized publish.js**

  

-   The publish.js was modified to organize the nav bar to include
    Phaser, Arduino, Wink, Ringo, and Deprecated sections.

publish.js 

  

-   The block.js file is a custom plugin to modify the generated output
    for blocks. block.js should go in the same directory as
    block\_conf.json.block.js should go in the same directory as
    block\_conf.json. 
    -   For every block comment, the @block tag should be included,
        which will automatically insert important additional
        information, including:  
        -   The image of the block, which is located in the static
            folder for the project
        -   A URL that opens a new tab to the corresponding
            documentation on Phaser. See the section on message\_parsing
            for more information.
    -   Automatically adds @ignore tag to blocks marked @deprecated, so
        they are completely omitted from the documentation for the time
        being.

 [![](https://api.media.atlassian.com/file/22440947-d1cc-48c5-b0fc-fc49d26f81b9/image?height=320&client=8aad7064-9cce-44f7-a4d1-b4b8879221b2&token=eyJhbGciOiJIUzI1NiJ9.eyJpc3MiOiI4YWFkNzA2NC05Y2NlLTQ0ZjctYTRkMS1iNGI4ODc5MjIxYjIiLCJhY2Nlc3MiOnsidXJuOmZpbGVzdG9yZTpmaWxlOjIyNDQwOTQ3LWQxY2MtNDhjNS1iMGZjLWZjNDlkMjZmODFiOSI6WyJyZWFkIl19LCJleHAiOjE1NTk5NjA4MTgsIm5iZiI6MTU1OTk1NzQ1OH0.DBLqEt-2uXCqFjG_QpaYHF4Sk34E6B4ytvFjCoYmJvA){height="150"}](/wiki/download/attachments/740950017/block.js?version=3&modificationDate=1542249664054&cacheVersion=1&api=v2)

-   message\_parse.cpp and messages\_url.txt are used to integrate the
    external documentation URL.
    -   message\_parse.cpp parses through messages.js to find the help
        url for each block, and stores it in messages\_url.txt with a
        variable name that matches the block name. message\_parse.cpp
        only works in the same directory as a copy of messages.js for
        now.

message\_parse.cpp [![](https://api.media.atlassian.com/file/cef7febd-5662-4f15-be4d-742d63ee2c52/image?height=320&client=8aad7064-9cce-44f7-a4d1-b4b8879221b2&token=eyJhbGciOiJIUzI1NiJ9.eyJpc3MiOiI4YWFkNzA2NC05Y2NlLTQ0ZjctYTRkMS1iNGI4ODc5MjIxYjIiLCJhY2Nlc3MiOnsidXJuOmZpbGVzdG9yZTpmaWxlOmNlZjdmZWJkLTU2NjItNGYxNS1iZTRkLTc0MmQ2M2VlMmM1MiI6WyJyZWFkIl19LCJleHAiOjE1NTk5NjA4MTgsIm5iZiI6MTU1OTk1NzQ1OH0.cc3kF4_06Mybb9YxY6lShoW976MltPdXj0lh03JjdwQ){height="150"}](/wiki/download/attachments/740950017/messages_url.txt?version=1&modificationDate=1542249644767&cacheVersion=1&api=v2)

-   index\_parse.cpp & index\_edits.html are used to customize the home
    page for the documentation
    -   After index.html is automatically generated with the rest of the
        documentation files through JSDoc, it doesn't look very pretty.
        index\_edits.html contains a section of code that puts the
        DragonDrop logo and flavour text so the home page looks more
        attractive.
    -   index\_parse.cpp parses through the generated index.html and
        inserts the additional content into the correct spot.

index\_parse.cpp [![](https://api.media.atlassian.com/file/85f953ab-1867-4360-a2b7-f368035f2c02/image?height=320&client=8aad7064-9cce-44f7-a4d1-b4b8879221b2&token=eyJhbGciOiJIUzI1NiJ9.eyJpc3MiOiI4YWFkNzA2NC05Y2NlLTQ0ZjctYTRkMS1iNGI4ODc5MjIxYjIiLCJhY2Nlc3MiOnsidXJuOmZpbGVzdG9yZTpmaWxlOjg1Zjk1M2FiLTE4NjctNDM2MC1hMmI3LWYzNjgwMzVmMmMwMiI6WyJyZWFkIl19LCJleHAiOjE1NTk5NjA4MTgsIm5iZiI6MTU1OTk1NzQ1OH0.SQYc-wEe4b7XZ2yCGG9DLEm7oyKz7Jav6Aal9yh3lpA){height="150"}](/wiki/download/attachments/740950017/index_edits.html?version=1&modificationDate=1544733517488&cacheVersion=1&api=v2)

-   block.js parses through messages\_url and stores each corresponding
    variable name and url as a key/value pair in a hash map. The key is
    the name of the block, so it gets called for each block and put into
    the documentation. Maybe not the best system, but it's functional.

<!-- -->

-   Everything is compiled using a batch file stored in the same
    directory as block\_conf.json. 

 run\_jsdoc.bat

The batch file:

-   Removes the old documentation directory so it can be completely
    replaced (this ensures nothing deprecated/irrelevant stays
    included).
-   Generates a new version of the documentation through JSDoc.
-   Generates an updated messages\_url.txt file. See more information
    about the message system above.
-   Generates an updated index.html file. See more information about the
    index.html system above.
-   Moves the updated index.html file to the correct location in the
    documentation.
-   Removes the old documentation from the dragondropweb project this
    ensures nothing deprecated/irrelevant stays included).
-   Copies the complete updated documentation directory to the correct
    location in the dragondropweb project.

**Comment Structure:**

    /** * [description of what the block does and any additional information about it] * @method [name of the method in our source code] * @param [name of parameter] [type, if any] [description of the parameter] * @returns {} * 

\* \[the javascript output of the block\] \* \* @memberOf \[category\]
//defines the category to store the block in in the documentation \*
@block \*/

-   The @returns {} is because the actual "return type" is a string, but
    we want it to display the javascript output in that portion of the
    documentation
-   \<pre\>\<code\> tags format the javascript return of the block for
    ease of reading on the documentation site
-   @block is explained above

<!-- -->

    /** * @[phaser/arduino/wink] * @namespace [category name] */

-   The @phaser/arduino/wink specifies which project type the namespace
    is part of
-   The @namespace tag organizes the blocks in the sections, identical
    to the organization of DragonDrop

**Change Log:**

10/16: updated block.js to include @ignore automatically

10/24: blocks are organized using the @memberOf tag and namespaces

11/14: new format for the javascript return text. block.js now puts a
help url for each block that opens the corresponding phaser
documentation. added zipped version of current documentation.

11/15: message\_parse.cpp updated so that it copies the messages.js file
from the dragondrop directory into a temp file, uses the contents from
the temp file, then deletes the temp file on completion.

11/21: run\_jsdoc.bat now copies documentation to the web project
directory for future website integration.

12/13: run\_jsdoc.bat now runs message\_parse.cpp and index\_parse.cpp
automatically. A process is in place for updating the index.html home
page automatically.

Updated the default publish.js to customize the nav bar for DragonDrop
project types.

  

  

  

  

  

  

## Attachments:

![](images/icons/bullet_blue.gif){width="8" height="8"}
[block\_conf.json](attachments/740950017/741277716.json)
(application/octet-stream)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[output.txt](attachments/740950017/741146628.txt) (text/plain)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[block\_conf.json](attachments/740950017/776601601.json)
(application/octet-stream)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[run\_jsdoc.bat](attachments/740950017/777977857.bat)
(application/octet-stream)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[block.js](attachments/740950017/741572637.js) (text/javascript)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[console\_screenshot.JPG](attachments/740950017/741539854.jpg)
(image/jpeg)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[block.js](attachments/740950017/776372237.js) (text/javascript)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[message\_parse.cpp](attachments/740950017/776470532.cpp) (text/plain)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[message\_parse.cpp](attachments/740950017/776306702.cpp)
(application/octet-stream)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[messages\_url.txt](attachments/740950017/776437775.txt) (text/plain)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[block.js](attachments/740950017/741539849.js) (text/javascript)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[block\_conf.json](attachments/740950017/792363012.json)
(application/octet-stream)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[dragondrop\_blocks\_docs (2).zip](attachments/740950017/776536068.zip)
(application/zip)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[message\_parse.cpp](attachments/740950017/776437767.cpp)
(application/octet-stream)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[run\_jsdoc.bat](attachments/740950017/792756232.bat)
(application/octet-stream)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[block\_conf.json](attachments/740950017/814219265.json)
(application/octet-stream)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[index\_parse.cpp](attachments/740950017/792330262.cpp)
(application/octet-stream)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[index\_edits.html](../740950017/) (text/html)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[dragondrop\_blocks\_docs.zip](attachments/740950017/814350337.zip)
(application/zip)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[publish.js](attachments/740950017/814252036.js) (text/javascript)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[run\_jsdoc.bat](attachments/740950017/741539841.bat)
(application/octet-stream)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[block\_conf.json](attachments/740950017/741277697.json)
(application/octet-stream)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[publish.js](attachments/740950017/792788996.js) (text/javascript)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[dragondrop\_blocks\_docs.zip](attachments/740950017/814415890.zip)
(application/zip)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[dragondrop\_blocks\_docs.zip](attachments/740950017/792428552.zip)
(application/zip)  
