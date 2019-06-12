# Projects

Projects are a very simple data object. In general you will not use the
Project class directly instead you will use the LoadedProject class,
which adds in the load path of the project and other details on the
desktop. 

All projects have a name, version and type field, along with a meta
field to store any data specific to the project type. For example in
this pages example meta stores, the board for the project. For wink this
is always Arduino Fio, once a user selects a port this would also be
stored in meta for example.

In addition there are 2 versions version and meta.version version is the
version of DragonDrop that the project was created in this prevents
students from attempting to open projects from a newer version of
DragonDrop in an older version of DragonDrop.

meta.version is the version number for ProjectType this is an integer
that is incremented when any breaking changes are made to a project type
that require migration. Each project type is in charge of handling
migration allowing us to maintain backwards compatibility across all
versions.

**Example Project File**  Expand source

``` js
{
    "name":"Wink_Demo",
    "version":"1.0.0",
    "type":"wink",
    "meta":{
        "version":3,
        "board":"Arduino Fio"
    }
}
```

By default the projects are stored in \~/Documents/DragonDropProjects on
the desktop. On disk a project is setup in the following hierarchy

-   projectname
    -   projectname  
        This directory contains the generated code and any assets for a
        given project
    -   projectname.digiblocks  
        This is the JSON serialized project file
    -   projectname.xml  
        This is an XML file that contains the blocks in the project
