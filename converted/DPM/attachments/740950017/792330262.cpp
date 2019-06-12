/**
Parses through the DragonDrop documentation index.html and inserts additional content into the correct place.
Each line from index.html is added to a new file, with the additional content being added along the way. This process is done because inserting into the middle of a file is not supported.
Aeon Williams
*/

#include <iostream>
#include <fstream>
#include <string>
#include <locale>
#include <windows.h>
#include <sstream>

using namespace std;

int main(void)
{
	string line;
	//key for inserting the content into the correct location
	string key= "<footer>";
	
	//locate the index.html file in the documentation and copy it into a different file for safety
	ifstream index_file;
	CopyFile("dragondrop_blocks_docs/index.html", "index_copy.html", TRUE);
	index_file.open("index_copy.html");
	
	//open the file that contains the additional content to insert
	ifstream index_edits;
	index_edits.open("index_edits.html");
	
	//create and open the file that will contain the updated index.html with the additional content
	ofstream new_index;
	remove("new_index.html");
	new_index.open("new_index.html", ios_base::app);
	
	//parse through the original index.html
	while(getline (index_file, line))
	{
		//add each line of the original index.html with a new line at the end to maintain formatting
		new_index << line << "\n";
		//if the key is reached, the additional content needs to be added
		if(line.find(key) != string::npos)
		{
			//parse through the file with the additional content and add it to the new index.html
			while(getline (index_edits, line))
			{
				new_index << line << "\n";
			}
		}
	}
	
	//rename the new index.html to the appropriate name for the documentation
	rename("new_index.html", "index.html");
	//removes the now outdated index.html file. The new one will be added in run_jsdoc.bat
	remove("dragondrop_blocks_docs/index.html");
	
	//close all files and remove our copied file
	index_file.close();
	index_edits.close();
	new_index.close();
	remove("index_copy.html");
	
	return 0;
}