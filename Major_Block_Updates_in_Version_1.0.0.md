# Major Block Updates in Version 1.0.0

# Introduction

With this update of Dragon Drop, a number of blocks have been removed
and replaced with new ones. Don't worry, projects made using these
blocks still work with the new version. However, you will no longer be
able to find these blocks in the toolbox and are encouraged to replace
them with their updated versions. This article will explain why the
blocks have changed and then provide a detailed list of which blocks
have changed and what they have been replaced with.

# Table of Contents

-   [Introduction](#MajorBlockUpdatesinVersion1.0.0-Introduction)
-   [Table of
    Contents](#MajorBlockUpdatesinVersion1.0.0-TableofContents)
-   [Default Blocks](#MajorBlockUpdatesinVersion1.0.0-DefaultBlocks)
-   -   [Field Blocks](#MajorBlockUpdatesinVersion1.0.0-FieldBlocks)
-   [List of Changed/Removed
    Blocks](#MajorBlockUpdatesinVersion1.0.0-ListofChanged/RemovedBlocks)
-   [Terminology
    Change](#MajorBlockUpdatesinVersion1.0.0-TerminologyChange)

# Default Blocks

The main reason so many blocks have changed in Dragon Drop 1.0.0 is with
the addition of default blocks in order to give users the best of both
convenience and flexibility.

![](attachments/52068353/52297788.png?width=600){width="600"}

Default blocks work like regular blocks, except for three important
differences:

1.  You cannot move default blocks.
2.  You cannot delete default blocks.
3.  If you drag a regular block onto the same socket as a default block,
    the default block gets overwritten.

Default blocks represent the simplest input you need in order to make a
more complicated block work. If that's all you need, then it's fine to
just use the default blocks.

![](attachments/52068353/52330537.gif)

If you need something more complicated, then you can overwrite the
default blocks with whatever combination of blocks you need. If you
change your mind, the default block will be back when you remove those
blocks.

# Field Blocks

The other major change is that blocks to access properties of game
objects have been condensed. Instead of a block for each field, they've
been grouped by the type of field you want to access. There are three
types of fields, and each type has a block for reading what is in the
field (a getter) and a block for modifying what is in that field (a
setter). Use the drop down menu to select what field you want to
read/modify.

![](attachments/52068353/55705629.gif?height=250){height="250"}

To help you get used to this new system, here's a description of each
type of field:

Numeric Fields: Anything that can be represented by a single number. If
you have a field in mind but you're not sure what type it is, this is a
good starting guess.

Point Fields: Points are a group of 2 numbers, x and y, that usually
represent either a position in the world, or a combination of width and
height.

Boolean Fields: Booleans represent if a statement is true or false and
nothing else.

# List of Changed/Removed Blocks

Projects with the old blocks will still work. However, **old blocks will
not show up in the toolbox** and you are encouraged to replace them with
their new counterparts.

Note that other blocks have been recolored/rephrased as well, but still
function the same way and have not been included on this list.

<table>
<colgroup>
<col style="width: 48%" />
<col style="width: 51%" />
</colgroup>
<thead>
<tr class="header">
<th>Old Version</th>
<th>New Version</th>
</tr>
</thead>
<tbody>
<tr class="odd">
<td><div class="content-wrapper">
<img src="attachments/52068353/52297793.png?width=263" width="263" />
</div></td>
<td><div class="content-wrapper">
<p><img src="attachments/52068353/55771225.png" /></p>
<p><strong>Location:</strong> Phaser → Objects → Animation</p>
</div></td>
</tr>
<tr class="even">
<td><div class="content-wrapper">
<img src="attachments/52068353/52101197.png?width=330" width="330" />
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/57278545.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Animation
</div></td>
</tr>
<tr class="odd">
<td><div class="content-wrapper">
<img src="attachments/52068353/52330559.png?width=290" width="290" />
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/55705648.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Animation
</div></td>
</tr>
<tr class="even">
<td><div class="content-wrapper">
<img src="attachments/52068353/52297813.png?width=350" width="350" />
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/56098869.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Animation
</div></td>
</tr>
<tr class="odd">
<td><div class="content-wrapper">
<p><img src="attachments/52068353/55705716.png?width=380" width="380" /></p>
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/52297818.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Animation
</div></td>
</tr>
<tr class="even">
<td><div class="content-wrapper">
<p><img src="attachments/52068353/56099002.png?width=350" width="350" /></p>
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/52068401.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Sprites and Images
</div></td>
</tr>
<tr class="odd">
<td><div class="content-wrapper">
<img src="attachments/52068353/52166709.png?width=320" width="320" />
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/55738493.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Sprites and Images
</div></td>
</tr>
<tr class="even">
<td><div class="content-wrapper">
<p><img src="attachments/52068353/56099007.png?width=330" width="330" /></p>
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/52297808.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Sprites and Images
</div></td>
</tr>
<tr class="odd">
<td><div class="content-wrapper">
<img src="attachments/52068353/52068411.png?width=420" width="420" />
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/55771303.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Sprites and Images
</div></td>
</tr>
<tr class="even">
<td><div class="content-wrapper">
<p><img src="attachments/52068353/55771361.png?width=340" width="340" /></p>
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/52166719.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Sprites and Images
</div></td>
</tr>
<tr class="odd">
<td><div class="content-wrapper">
<img src="attachments/52068353/52199517.png?width=250" width="250" />
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/56098864.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Game Object
</div></td>
</tr>
<tr class="even">
<td><div class="content-wrapper">
<p><img src="attachments/52068353/55705724.png?width=250" width="250" /></p>
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/52133950.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Camera
</div></td>
</tr>
<tr class="odd">
<td><div class="content-wrapper">
<img src="attachments/52068353/52199522.png?width=300" width="300" />
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/55705643.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Phaser Text
</div></td>
</tr>
<tr class="even">
<td><div class="content-wrapper">
<img src="attachments/52068353/52199512.png?width=520" width="520" />
</div></td>
<td><div class="content-wrapper">
<p><img src="attachments/52068353/57245740.png" /></p>
<p><strong>Location: </strong>Phaser → Physics → Dynamics</p>
</div></td>
</tr>
<tr class="odd">
<td><div class="content-wrapper">
<img src="attachments/52068353/52199497.png?width=360" width="360" />
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/57245745.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Physics → Collision
</div></td>
</tr>
<tr class="even">
<td><div class="content-wrapper">
<p><img src="attachments/52068353/56099012.png?width=750" width="750" /></p>
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/52297798.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Physics → Collision
</div></td>
</tr>
<tr class="odd">
<td><div class="content-wrapper">
<img src="attachments/52068353/52297803.png?width=360" width="360" />
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/55738418.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Physics → Collision
</div></td>
</tr>
<tr class="even">
<td><div class="content-wrapper">
<img src="attachments/52068353/52101192.png?width=700" width="700" />
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/57278530.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Particles
</div></td>
</tr>
<tr class="odd">
<td><div class="content-wrapper">
<img src="attachments/52068353/52330554.png?width=410" width="410" />
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/55738432.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Particles
</div></td>
</tr>
<tr class="even">
<td><div class="content-wrapper">
<img src="attachments/52068353/52199507.png?width=430" width="430" />
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/57245750.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Particles
</div></td>
</tr>
<tr class="odd">
<td><div class="content-wrapper">
<img src="attachments/52068353/52101187.png?width=620" width="620" />
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/56098859.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Particles
</div></td>
</tr>
<tr class="even">
<td><div class="content-wrapper">
<img src="attachments/52068353/52101182.png?width=480" width="480" />
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/57278535.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Particles
</div></td>
</tr>
<tr class="odd">
<td><div class="content-wrapper">
<img src="attachments/52068353/52199502.png?width=320" width="320" />
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/55771205.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Particles
</div></td>
</tr>
<tr class="even">
<td><div class="content-wrapper">
<img src="attachments/52068353/52068406.png?width=690" width="690" />
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/55771210.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Particles
</div></td>
</tr>
<tr class="odd">
<td><div class="content-wrapper">
<img src="attachments/52068353/55771323.png" /><img src="attachments/52068353/57245837.png" />
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/55803946.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Game Object
</div></td>
</tr>
<tr class="even">
<td><div class="content-wrapper">
<img src="attachments/52068353/55738525.png" /><img src="attachments/52068353/57245847.png" />
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/55738442.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Game Object
</div></td>
</tr>
<tr class="odd">
<td><div class="content-wrapper">
<img src="attachments/52068353/56098968.png" /><img src="attachments/52068353/57278679.png" />
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/55771215.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Game Object
</div></td>
</tr>
<tr class="even">
<td><div class="content-wrapper">
<p><img src="attachments/52068353/55771328.png" /><img src="attachments/52068353/57245842.png" /></p>
<p><img src="attachments/52068353/55705707.png" /></p>
</div></td>
<td><div class="content-wrapper">
<img src="attachments/52068353/57278540.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Game Object
</div></td>
</tr>
<tr class="odd">
<td><br />
</td>
<td><div class="content-wrapper">
<img src="attachments/52068353/55771220.png" />
</div>
<div class="content-wrapper">
<strong>Location: </strong>Phaser → Objects → Game Object
</div></td>
</tr>
<tr class="even">
<td><br />
</td>
<td><div class="content-wrapper">
<p><img src="attachments/52068353/55738437.png" /></p>
<p><strong>Location: </strong>Phaser → Objects → Game Object</p>
</div></td>
</tr>
</tbody>
</table>

# Terminology Change

For the sake of clarity as well as being friendly to our younger users,
all instances of "kill" and "dead" have been replaced with "faint" and
"fainted". So reducing a game object to 0 health no longer "kills" it,
but "faints" it and the "kill" block has been renamed to the "faint"
block among other changes.

  

## Attachments:

![](images/icons/bullet_blue.gif){width="8" height="8"}
[modify\_shadow.gif](attachments/52068353/56098980.gif) (image/gif)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[overwrite\_shadow.gif](attachments/52068353/57245886.gif) (image/gif)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[regular\_versus\_default.png](attachments/52068353/52297788.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[add\_animation.png](attachments/52068353/52297829.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[add\_child.png](attachments/52068353/52297838.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[camera\_follow.png](attachments/52068353/52330597.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[check\_overlap.png](attachments/52068353/52330606.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[collide.png](attachments/52068353/52133988.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[collide\_with\_world\_bounds.png](attachments/52068353/52166742.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[contains.png](attachments/52068353/52101223.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[emitters\_make\_particles.png](attachments/52068353/52068440.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[emitters\_set\_alpha.png](attachments/52068353/52133997.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[emitters\_set\_gravity.png](attachments/52068353/52068449.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[emitters\_set\_rotation.png](attachments/52068353/52166751.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[emitters\_set\_scale.png](attachments/52068353/52330615.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[emitters\_set\_speed.png](attachments/52068353/52166760.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[emitters\_set\_width.png](attachments/52068353/52297847.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[emitters\_start.png](attachments/52068353/52134006.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[move\_to\_pointer.png](attachments/52068353/52068422.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[play\_animation.png](attachments/52068353/52133970.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[remove\_child.png](attachments/52068353/52068431.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[remove\_child\_at.png](attachments/52068353/52199536.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[remove\_children.png](attachments/52068353/52133979.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_frame.png](attachments/52068353/52199545.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_scale.png](attachments/52068353/52330579.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_text.png](attachments/52068353/52166733.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[stop\_animation.png](attachments/52068353/52101214.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[validate\_frames.png](attachments/52068353/52330588.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[move\_to\_pointer.png](attachments/52068353/52199512.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[play\_animation.png](attachments/52068353/52101197.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[remove\_child.png](attachments/52068353/57278655.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[remove\_child\_at.png](attachments/52068353/52068411.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[remove\_children.png](attachments/52068353/55771196.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_frame.png](attachments/52068353/52297813.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_scale.png](attachments/52068353/52199517.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_text.png](attachments/52068353/52199522.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[stop\_animation.png](attachments/52068353/52330559.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[validate\_frames.png](attachments/52068353/57245755.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[add\_animation.png](attachments/52068353/52297793.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[add\_child.png](attachments/52068353/55803971.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[camera\_follow.png](attachments/52068353/57278521.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[check\_overlap.png](attachments/52068353/55738423.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[collide.png](attachments/52068353/52199497.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[collide\_with\_world\_bounds.png](attachments/52068353/52297803.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[contains.png](attachments/52068353/52166709.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[emitters\_make\_particles.png](attachments/52068353/52330554.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[emitters\_set\_alpha.png](attachments/52068353/52101182.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[emitters\_set\_gravity.png](attachments/52068353/52199502.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[emitters\_set\_rotation.png](attachments/52068353/52199507.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[emitters\_set\_scale.png](attachments/52068353/52068406.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[emitters\_set\_speed.png](attachments/52068353/52101187.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[emitters\_set\_width.png](attachments/52068353/52166714.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[emitters\_start.png](attachments/52068353/52101192.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[field\_dropdown.gif](attachments/52068353/55705629.gif) (image/gif)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[remove\_children.png](attachments/52068353/56098944.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[clear\_scale\_restraints.png](attachments/52068353/56098908.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_scale\_restraints.png](attachments/52068353/57278592.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[scale\_object.png](attachments/52068353/55705680.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_phaser\_text.png](attachments/52068353/56098899.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[camera\_follow.png](attachments/52068353/57278619.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[move\_to\_cursor.png](attachments/52068353/55804048.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[collide\_with.png](attachments/52068353/55771262.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[collide\_with\_world.png](attachments/52068353/55771271.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[check\_overlap.png](attachments/52068353/55771253.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[start\_emitter.png](attachments/52068353/57278601.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[make\_particles.png](attachments/52068353/55771280.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_particle\_alpha.png](attachments/52068353/55705653.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_particle\_angular\_vel.png](attachments/52068353/55771235.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_particle\_gravity.png](attachments/52068353/55738466.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_particle\_scale.png](attachments/52068353/57278574.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_particle\_speed.png](attachments/52068353/57278583.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[get\_point\_field.png](attachments/52068353/55804039.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_point\_field.png](attachments/52068353/55803989.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[get\_bool\_field.png](attachments/52068353/57278637.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_bool\_field.png](attachments/52068353/55738457.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[get\_numeric\_field.png](attachments/52068353/57278646.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_numeric\_field.png](attachments/52068353/57245769.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[scale\_by.png](attachments/52068353/55804057.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[add\_anim.png](attachments/52068353/55804003.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[play\_anim.png](attachments/52068353/55738498.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_anim\_frame.png](attachments/52068353/55803980.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[increment\_frame.png](attachments/52068353/56098926.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[validate\_frames.png](attachments/52068353/57245778.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[destroy\_animations.png](attachments/52068353/55804021.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[get\_anim.png](attachments/52068353/55804030.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_anim\_property.png](attachments/52068353/57278565.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_texture.png](attachments/52068353/55738475.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[destroy\_sprite.png](attachments/52068353/55738484.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[check\_world\_bounds.png](attachments/52068353/57278628.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[oob\_destroy.png](attachments/52068353/55705671.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[align\_inside.png](attachments/52068353/57245787.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[crop\_sprite.png](attachments/52068353/56098917.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[stop\_cropping\_sprite.png](attachments/52068353/55771244.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[bring\_to\_front.png](attachments/52068353/57245796.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[move\_up.png](attachments/52068353/56098935.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[move\_down.png](attachments/52068353/55771294.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[add\_child.png](attachments/52068353/57278610.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[add\_child\_at\_index.png](attachments/52068353/55804012.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[get\_child\_at\_index.png](attachments/52068353/57245810.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[get\_child\_index.png](attachments/52068353/55705662.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_anim\_frame.png](attachments/52068353/56098869.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_bool\_field.png](attachments/52068353/55738437.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_anim\_property.png](attachments/52068353/55705648.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_numeric\_field.png](attachments/52068353/55738442.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_particle\_alpha.png](attachments/52068353/57278535.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_particle\_angular\_vel.png](attachments/52068353/57245750.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_particle\_gravity.png](attachments/52068353/55771205.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_particle\_scale.png](attachments/52068353/55771210.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_particle\_speed.png](attachments/52068353/56098859.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_phaser\_text.png](attachments/52068353/55705643.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_point\_field.png](attachments/52068353/57278540.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_scale\_restraints.png](attachments/52068353/56098854.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_texture.png](attachments/52068353/56098874.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[start\_emitter.png](attachments/52068353/57278530.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[stop\_cropping\_sprite.png](attachments/52068353/55803966.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[swap\_children.png](attachments/52068353/55803998.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[validate\_frames.png](attachments/52068353/52297818.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[add\_anim.png](attachments/52068353/55771225.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[add\_child.png](attachments/52068353/52068401.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[add\_child\_at\_index.png](attachments/52068353/57245764.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[align\_inside.png](attachments/52068353/55803961.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[bring\_to\_front.png](attachments/52068353/57278560.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[camera\_follow.png](attachments/52068353/52133950.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[check\_overlap.png](attachments/52068353/52297798.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[check\_world\_bounds.png](attachments/52068353/56098879.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[clear\_scale\_restraints.png](attachments/52068353/57278516.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[collide\_with.png](attachments/52068353/57245745.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[collide\_with\_world.png](attachments/52068353/55738418.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[crop\_sprite.png](attachments/52068353/57278555.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[decrement\_frame.png](attachments/52068353/57245805.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[destroy\_animations.png](attachments/52068353/55803951.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[destroy\_sprite.png](attachments/52068353/55803956.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[get\_anim.png](attachments/52068353/57278550.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[get\_bool\_field.png](attachments/52068353/55771220.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[get\_child\_at\_index.png](attachments/52068353/55738452.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[get\_child\_index.png](attachments/52068353/56098894.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[get\_numeric\_field.png](attachments/52068353/55803946.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[get\_point\_field.png](attachments/52068353/55771215.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[increment\_frame.png](attachments/52068353/55738447.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[is\_child.png](attachments/52068353/55738493.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[make\_particles.png](attachments/52068353/55738432.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[move\_child.png](attachments/52068353/55771289.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[move\_down.png](attachments/52068353/56098889.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[move\_to\_cursor.png](attachments/52068353/57245740.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[move\_up.png](attachments/52068353/56098884.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[oob\_destroy.png](attachments/52068353/55771230.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[play\_anim.png](attachments/52068353/57278545.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[remove\_child.png](attachments/52068353/52297808.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[remove\_child\_at\_index.png](attachments/52068353/55771303.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[remove\_children.png](attachments/52068353/52166719.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[scale\_by.png](attachments/52068353/56098864.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[scale\_object.png](attachments/52068353/55803941.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[get\_local\_bounds.png](attachments/52068353/57278679.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[get\_position.png](attachments/52068353/55771323.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[get\_rotation.png](attachments/52068353/57245837.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_anchor.png](attachments/52068353/55771328.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_position.png](attachments/52068353/57245842.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_velocity.png](attachments/52068353/55705707.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_rotation.png](attachments/52068353/57245847.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[set\_x\_y.png](attachments/52068353/55738525.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[get\_bounds.png](attachments/52068353/56098968.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[modify\_shadow.gif](attachments/52068353/52330537.gif) (image/gif)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[overwrite\_shadow.gif](attachments/52068353/52330543.gif) (image/gif)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[validate\_frames\_old.png](attachments/52068353/55705716.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[add\_child\_old.png](attachments/52068353/56099002.png) (image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[remove\_child\_old.png](attachments/52068353/56099007.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[remove\_children\_old.png](attachments/52068353/55771361.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[camera\_follow\_old.png](attachments/52068353/55705724.png)
(image/png)  
![](images/icons/bullet_blue.gif){width="8" height="8"}
[check\_overlap\_old.png](attachments/52068353/56099012.png)
(image/png)  
