#include <iostream>
#include <fstream>
#include <string>
#include <locale>
#include <windows.h>
using namespace std;


int main()
{
	//helper variables
	int length, first_pos, last_pos;
	string key = "HELP_URL";
	
	//variable to store each line of the messages.js file
	string line;
	
	//open the messages.js file
	ifstream myfile;
	//copy the contents of messages.js into a temporary file for safety measures
	CopyFile("dragondrop/desktop/blockly/src/msg/messages.js", "messages_temp.js", TRUE);
	//open the temp file
	myfile.open("messages_temp.js");
	
	//create & open a file to store the messages.js help urls
	ofstream messages_url;
	//remove the old file first (if it exists)
	remove("messages_url.txt");
	messages_url.open("messages_url.txt", ios_base::app);
		
	if(myfile.is_open())
	{
		//loop through messages.js
		while(getline (myfile, line))
		{
			
			//if the current line contains the key, aka is a line storing a help url
			if(line.find(key) != string::npos)
			{
				/**GET THE HELP URL**/
				//set the first position as the character after the first found quotation mark
				first_pos = line.find_first_of(39) + 1;
				//set the last position as the character before the last found quotation mark
				last_pos = line.find_last_of(39);
				//set the length accordingly
				length = last_pos - first_pos;
 				
				//create a substring that becomes just the help url
				string message = line.substr(first_pos, length);
										
				/**GET THE VARIABLE NAME**/
				//set the variable first_pos as the second instance of a period in the line
				length = 0;
				for(int i = 0; i < 2; i++)
				{
					first_pos = line.find_first_of(46, length);
					length = first_pos+1;
				}
				
				//set the last position as the location of the equals sign, then subtracts 11
				//this operation sets the last position to be the very end of the actual variable/block name
				last_pos = line.find(61) - 11;
				//calculate the length based on the previously calculated positions
				length = last_pos - first_pos;
				//create a substring of the variable/block name
				string var_name = line.substr(first_pos+1, length);
				
				//convert the variable name to lower case
				for(int i = 0; i < var_name.length(); i++)
				{
					var_name[i] = tolower(var_name[i]);
				}
				
				//create and store a line in the new text file setting the variable name equal to the help url string
				messages_url <<  var_name + "=" + "\"" + message + "\"\n";				
				
			}
		}
		
		//close both used files
		messages_url.close();
		myfile.close();
		//delete the temp file
		remove("messages_temp.js");
	}
	
    return 0;
}