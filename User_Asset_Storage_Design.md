# User Asset Storage Design

-   Hdigipen\_dragondrop\_assets \# bucket name on S3 must be globally
    unique
    -   \<user ID\> \# All of a users projects assets are located here
        this is \_id from MongoDB
        -   \<project ID\> \# All assets for a project are located under
            this directory, this is the \_id of the individual project
            -   player.png
            -   bullet.png
            -   ...

Server will serve assets from
/api/assets/\<userID\>/\<projectID\>/\<asset\> can use Phaser's Loader's
BaseURL to hide this from the user 

  
