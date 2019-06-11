# How to Generate JSDoc Output

**EDIT 10/16/18:**

**Outdated instructions. See [JSDoc Block
Documentation](JSDoc_Block_Documentation) for updated instructions and
information.**

DragonDrop Desktop has [JSDoc](http://usejsdoc.org/) style comments to
easily generate visual documentation.

1.Put the conf file [conf.json](attachments/706904065/706936833.json) in
the same directory as the entire project. 

2.Run this command in the same directory as the conf file:

node --max\_old\_space\_size=4096
C:\\Users\\aeon.williams\\AppData\\Roaming\\npm\\node\_modules\\jsdoc\\jsdoc.js
-c conf.json

(Usually just running jsdoc -c conf.json would be enough, but this
project is too big for the default memory allocation, so this command
needs to be used to make it run with more memory so it doesn't fail)

3.Open the index.html file located in the directory the documentation
was generated in. 

  

## Attachments:

![](images/icons/bullet_blue.gif){width="8" height="8"}
[conf.json](attachments/706904065/707002377.json) (application/json)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[conf.json](attachments/706904065/706936833.json) (application/json)  
