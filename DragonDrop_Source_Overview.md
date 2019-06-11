# DragonDrop Source Overview

-   desktop 
    -   accessible  
        accessible version of Blockly for visually impaired users. Not
        currently utilized
    -   **ace-builds (SUBMODULE!)**  
        Git submodule for ace-builds dependency
        see <https://github.com/ajaxorg/ace>
    -   app  
        Output directory for executable build, only modify package.json
        to increment the build number as necessary
    -   arduino\_core  
        Core functions that are applicable to all Arudino based
        projects, uploading, verifying etc...
    -   **blockly (SUBMODULE!)**
        -   **closure-library (SUBMODULE!)**  
            Google Closure library Git submodule
            see <https://github.com/google/closure-library>
        -   src
            -   blocks  
                Blocks are defined here, see \<blocks\> for details on
                creating custom blocks. [Google provides documentation
                on block creation as
                well](https://developers.google.com/blockly/guides/create-custom-blocks/overview).
                To assist with this, check out the [Blockly Developer
                Tools](index).
            -   core  
                The core of Blockly
            -   generators  
                Files that define the translation from blocks to a given
                language. There are two portions to this the high level
                generators which are the children of this directory see
                arduino.js, c.js, etc... these are not only sepearted by
                language but by target as well. This allows the
                generator to add the correct header information to
                generated output file. Note, that only a single output
                file is supported as it stands. Each language then has a
                folder which contains the files in charge of converting
                blocks to code for the given language. These are shared
                by all generators for a given language. For instance
                c.js, arduino.js, wink.js and ringo.js all work with
                C/C++ so they use the generators under c. Blocks are
                separated into wink.js, ringo.js etc... same for the
                generators. Each block.js has a matching file in
                generators if needed for that language.
            -   i18n  
                localization scripts
            -   media  
                various images used by Blockly
            -   msg  
                All user facing strings are located in this directory.
                All user facing strings should be inserted into
                messages.js <https://translatewiki.net/wiki/Translating:Blockly>  
                -   messages.js   
                    The default English strings for all user facing
                    strings used in blocks, this will generate the
                    qqq.json en.json, synonyms.js files when either
                    build.py is run or i18n/js\_to\_json.py
                -   json  
                    each localization in its 2 letter 
                -   js
            -   blockly\_uncompressed.js  
                The uncompressed version of Blockly after being passed
                through the Google closure library. This file will need
                to be generated when you first clone a project. Simply
                run "gulp blocklyBuild"
            -   \*\_compressed.js  
                Compressed versions of generators, blocks, languages,
                and core Blockly files. This runs everything through the
                rate limited online closure compiler.
            -   build.py  
                This script is in charge of updating the localization
                files, and the compressed files. It achieves this by
                running the code through Googles online closure
                compiler. There are some issues with the local closure
                compiler. Ideally this would be updated to work locally
                as it stands now it is rate limited. This does not come
                up that often in development.
    -   build  
        icons and license files
    -   filesystem  
        Utility to correctly handle some differences in paths between
        development and production
    -   **GoldenLayout (SUBMODULE!)**  
        Git submodule for GoldenLayout
        dependency <https://github.com/deepstreamIO/golden-layout> which
        works for now. may want to build something a bit more feature
        rich see <https://www.npmjs.com/package/editor-framework> for
        some ideas. Also see Unity, Unreal, Zero if we want that much
        support for the game engine side of things.
    -   phaser\_core  
        Core functions that are shared between all Phaser based project
        types
    -   progress\_dialog  
        Simple module to display a modal indeterminate progress spinner
        along with a message 
    -   project  
        Project and LoadedProject LoadedProject simply wraps a Project
        with additional information after it is Loaded along with some
        helper methods to access various properties of Project. See
        \<Project\> for more details on how Projects are setup.
    -   project\_types
        -   dragon\_drop\_style.css  
            Style sheet used in all project types, development and
            production
        -   project\_types.js  
              
        -   project\_type (for example wink\_robot, visual\_phaser,
            etc...)
            -   core\_files  
                Any files that need to be copied into the users project
                directory see [Projects](Projects) for details on how
                projects are represented on disk and in memory. There
                are a few issues with the tool we use to create the
                executable here. It deems .h files as development files
                and will strip them from the final output. To combat
                this any C/C++ header files should use the .hpp
                extension.
            -   js  
                -   setup\_workspace.js  
                    This is in charge of setting up the overall
                    workspace for the project type. This is the overall
                    workspace not the Blockly Workspace class. This file
                    will should depend on the workspace module
            -   static
                -   toolbox.xml this is the xml definition of the
                    toolbox for this project type.
                    See <https://developers.google.com/blockly/guides/configure/web/toolbox> for
                    details
                -   index\_dev.html  
                    Uses the non-compressed versions of Blockly
                    dependencies, this is the file that is loaded when
                    running start-dev. 
                -   index.html  
                    Uses the compressed versions of Blockly
                    dependencies, this is the file that is run in
                    production

                    **index.html**  Expand source

                    ``` xml
                    <!DOCTYPE html>
                    <html>
                    <head>
                        <meta charset="utf-8">
                        <title>Dragon Drop</title>
                        <script>window.$ = window.jQuery = require('../../../GoldenLayout/jquery-3.2.1.min');</script>
                        <script src="../../../GoldenLayout/goldenlayout.min.js"></script>
                        <link type="text/css" rel="stylesheet" href="../../../GoldenLayout/goldenlayout-base.css"/>
                        <link type="text/css" rel="stylesheet" href="../../../GoldenLayout/goldenlayout-dark-theme.css"/>
                        <script src="../../../msg/js/en.js"></script>
                        <script src="../../../blockly_compressed.js" type="text/javascript"></script>
                        <script src="../../../phaser_compressed.js" type="text/javascript"></script>
                        <script src="../../../blocks_compressed.js" type="text/javascript"></script>
                        <link href="../../dragon_drop_style.css" rel="stylesheet"/>
                    </head>
                    <body>
                    <script src="../../../ace-builds/src-noconflict/ace.js" type="text/javascript" charset="utf-8"></script>
                    <script src="../js/setup_workspace.js" type="text/javascript"></script>
                    </body>
                    </html>
                    ```

                    Note the only thing that changes between project
                    types is the scripts in the \<head\> section the
                    body for all index.html should simply load in the
                    ace dependency and the setup\_workspace file.

            -   index.js  
                This file is in charge of implementing the following
                interface as exports  
                -   createProjectDir
                -   loadProject
                -   saveProject
    -   static  
        Static files and their dependencies
    -   test  
        Limited amount of unit tests for code that does not rely on
        Blockly directly
    -   tests  
        tests provided with Blockly. At the moment these only provide
        limited testing of core Blockly features, along with a
        playground.html and multi\_playground.html playground.html to
        stress test the editor.
    -   workspace  
        GoldenLayout components for Blockly, AceEditor and Phaser that
        can be added to project types dynamically. This is what creates
        the views for each project type.
    -   main.js, main\_dev.js, main\_core.js   
        Production, Development and core startup files. main.js and
        main\_dev.js are  used as the end points to the application from
        a production and development respectively. These should be
        removed and combined into a single main.js that either uses
        environment settings instead
    -   gulpfile.js  
        Build script see <https://gulpjs.com>   
        To simply build an installer and executable for Dragon Drop for
        testing or release simply run gulp with desktop as the working
        directory. Normally you will not need to run this in full. To
        use gulp to build the compressed files you can run "gulp
        blocklyBuild" this in turn simply runs the build.py script at
        this point in time. 

Blockly is located at <https://github.com/google/blockly> for any
updates that need to be pulled in our branch. Attempt an automatic merge
with tools and handle conflicts manually.

  
