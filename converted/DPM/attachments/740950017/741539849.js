var url_hash = new Map();

var fs = require("fs");
var data = fs.readFileSync("messages_url.txt");
var messages = "";
messages += data;


for(var i = 0; i < messages.length; i++)
{
	var first_pos = 0;
	var last_pos = 0;
	var var_name = "";
	var url = "";
	if(messages.charAt(i) == '=')
	{
		//store the key into a variable called var_name
		last_pos = i;
		var_name = messages.substring(first_pos+1,last_pos);
		first_pos = last_pos;
		test += var_name;
	}
	
	if(messages.charAt(i) == '\n')
	{
		//store the url into a variable called url
		last_pos = i;
		url = messages.substring(first_pos+1, last_pos);
		first_pos = last_pos;
	}
	
	//add the variable and url to the map
	url_hash.set(var_name, url);
}
//console.log(url_hash.keys())
exports.defineTags = function(dictionary) {
	//defines sections of code as blocks
	dictionary.defineTag('block', {
		onTagged: function(doclet, tag) {
			//get the help url for the block from the map
			var help_url = url_hash.get(doclet.name);
			//adds additional information to the block comment
			doclet.description = 
			//adds image based on the block name
			"<img src=\"img/blocks/" 
			+ doclet.name 
			+ ".JPG\" width=\"350\"> <br>\n" + doclet.description 
			//adds link to the accompanying Phaser documentation. Link will open in new tab.
			+ "<a href = " + help_url + " target = \"_blank\"> Check out Phaser documentation for a more in depth explanation</a>"
			;
			
			/*DEPRECATED PHASER LINK
			+ "{@link http://dragondrop.digipen.edu/docs| Check out the Phaser documentation for a more in depth explanation.}";*/
		}
	});
	//finds all deprecated blocks and tells the documentation to omit them
	dictionary.defineTag('deprecated', {
		 onTagged: function(doclet, tag) {
			doclet.ignore = true;
		} 
	})
};
