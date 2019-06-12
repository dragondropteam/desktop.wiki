# DragonDrop 2.0.0

<table>
<tbody>
<tr class="odd">
<td>Target release</td>
<td>2.0.0</td>
</tr>
<tr class="even">
<td>Epic</td>
<td><br />
</td>
</tr>
<tr class="odd">
<td>Document status</td>
<td>DRAFT</td>
</tr>
<tr class="even">
<td>Document owner</td>
<td><p>Luke Powell</p></td>
</tr>
<tr class="odd">
<td>Designer</td>
<td>Clarissa Jarem</td>
</tr>
<tr class="even">
<td>Developers</td>
<td>Luke Powell</td>
</tr>
<tr class="odd">
<td>QA</td>
<td></td>
</tr>
</tbody>
</table>

## Goals

-   Exploring Phaser project type (Simplified and iconified version of
    Visual Phaser project type for grades 1 - 3)
-   Exploring Wink project type (Simplified and iconified version of
    Wink project type for grades 1 - 3)
-   .drop project format
    -   replaces .digiblocks with a single file solution for projects
    -   will maintain compatibility with .digiblocks files to load and
        work with older projects until they are moved over to .drop

## Background and strategic fit

After this release the desktop version of DragonDrop will be feature
frozen, new builds will only be on the minor channel to address breaking
bugs. Moving forward DragonDrop will be moving to a primarily hosted
solution with a potential to reintroduce a desktop version at a later
date to serve users with limited internet connectivity. The primary
goals for this release is to stabilize existing features and introduce
features specifically for explorers. 

## Assumptions

-   Users will be running on machines with \< 4GB RAM
-   Users will not necessarily have connection to the internet
-   Explorers (grades 1-3)
-   Icons ready for a first pass by January 15th

## Requirements

<table>
<thead>
<tr class="header">
<th>#</th>
<th>Title</th>
<th>User Story</th>
<th>Importance</th>
<th>Notes</th>
</tr>
</thead>
<tbody>
<tr class="odd">
<td>1</td>
<td>Archive Project</td>
<td>Open/Save and share projects simply without manually archiving manually to a .zip or other format. </td>
<td>Must Have</td>
<td><div class="content-wrapper">
<p>DRAG-332 - Instead of using a hierarchy of files stored on disk use a .zip or other compressed format Done</p>
<ul>
<li>Will move to using a .zip for the project on disk and extracting/working from a cache directory with automatic saves overwriting the .zip</li>
<li>Introduces a hard limit of 2GB to the size of a project source and ass
<ul>
<li>8GB of RAM is currently needed to load a project of that size</li>
<li>Student projects seem to be &lt; 1MB</li>
</ul></li>
<li>Prevents users from deleting files in the project. 
<ul>
<li>Requires an asset pipeline to add images/sounds to the game</li>
</ul></li>
<li>This  completely replace the current project ecosystem there is no reason why this cannot be the default </li>
</ul>
</div></td>
</tr>
<tr class="even">
<td>2</td>
<td>Explorer Icons</td>
<td>Use Exploring Phaser and Exploring Wink Robot without need for reading comprehension </td>
<td>Must Have </td>
<td><ul>
<li>Icons can either substitute of enhance the existing text</li>
<li>Replacing text with a purely icon based approach is preferred</li>
<li>Targets Explorers (Grades 1-3)</li>
</ul></td>
</tr>
<tr class="odd">
<td>3</td>
<td><p>Exploring </p>
<p>Phaser</p></td>
<td><p>Create video games with Phaser using an age specific (grades 1-3) project type.</p>
<p>Icons to enhance text where needed, replacing where possible</p></td>
<td>Must Have</td>
<td><p>DRAG-357 - Pipeline to add images (sprites and animations) and sounds to a Phaser project To Do</p>
<ul>
<li>May want a limited toolbox, if there is an advanced student they can simply move to the standard visual phaser project type</li>
<li>As with all explorer project types will want an emphasis on icons and simplification</li>
</ul></td>
</tr>
<tr class="even">
<td>4</td>
<td><p>Exploring </p>
<p>Wink</p></td>
<td>Create programs for the PlumGeek Robotics WinkBot with an icon focused programming interface</td>
<td>Must Have</td>
<td>DRAG-345 - Helper functions written in C++ for Wink to be used by explorers To Do   DRAG-358 - project type for explorers age group to work with wink Done</td>
</tr>
<tr class="odd">
<td>5</td>
<td><p>Asset</p>
<p>Pipeline</p></td>
<td><p>Add assets to the game easily and preview these assets in editor  images, sprites, and sounds</p></td>
<td>Must Have</td>
<td><p>DRAG-357 - Pipeline to add images (sprites and animations) and sounds to a Phaser project To Do</p>
<ul>
<li>The move to an archive project instead of a folder hierarchy necessitates this</li>
<li>Can have blocks to show the user their assets instead of requiring the name
<ul>
<li>This is specifically helpful for the explorer project types</li>
</ul></li>
</ul></td>
</tr>
</tbody>
</table>

## User interaction and design

[Explorer Friendly Wink Bot
Environment](Explorer_Friendly_Wink_Bot_Environment)

[Explorer Friendly Phaser Icons](Explorer_Friendly_Phaser_Icons)

## Questions

Below is a list of questions to be addressed as a result of this
requirements document:

| Question                                  | Outcome                                                      |
|-------------------------------------------|--------------------------------------------------------------|
| Prevent users from corrupting a project   | Single file solution (.drop file vs .digiblocks in a folder) |
| Allow users to submit files without error | Single file project                                          |
| How to tailor Dragon Drop for Explorers   | Icon based project types                                     |

## Not Doing

-   Custom game engine is put on hold until a further date
