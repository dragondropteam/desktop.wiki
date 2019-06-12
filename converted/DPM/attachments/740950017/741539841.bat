@echo off

REM run jsdoc for dragondrop blockly using the docstrap template.
REM removes old directory before regenerating it
REM generates updated block message HTML links
REM generates a new index.html for the documentation page
REM moves the new index.html to the documentation files
REM copies the documentation to the web src files


rmdir /Q /S dragondrop_blocks_docs 
CALL jsdoc -c block_conf.json -t C:\Users\aeon.williams\AppData\Roaming\npm\node_modules\ink-docstrap\template
CALL message_parse.exe
CALL index.exe
CALL move C:\Users\aeon.williams\Documents\index.html C:\Users\aeon.williams\Documents\dragondrop_blocks_docs\
rmdir /Q /S Z:\dragondrop\web\dragondropweb\src\assets\documentation
CALL xcopy C:\Users\aeon.williams\Documents\dragondrop_blocks_docs Z:\dragondrop\web\dragondropweb\src\assets\documentation /S /Y /Q /K /I


REM --explain > [file].txt to output to a text file