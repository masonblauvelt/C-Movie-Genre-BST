// Name: Mason Blauvelt
// File Name: project4.cpp
// Date: 13 November, 2026
// Program Description: Displays genres and their corresponding movies using a linked list in a bst
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

#include "tree.h" //.h file

int main(int argc, char* argv[]) //gets arguments
{
    //check for input filename
    if (argc != 2)
    {
        cout << "Use: ./project4 movies.txt" << endl;
        return 1;
    }

    //open input file
    ifstream inputFile(argv[1]);

    if (!inputFile)//checks file opened
    {
        cout << "Error opening input file." << endl;
        return 1;
    }

    //create an empty BST
    Genre* root = NULL;

    string line;
    string title;
    string genreList;
    string genre;

    //read each line from the input file
    while (getline(inputFile, line))
    {
        //find the colon separating title and genres
        int colonPosition = line.find(':');

            //get movie title and genre list
            title = line.substr(0, colonPosition);
            genreList = line.substr(colonPosition + 1);

            //skip the space after the colon
            if (genreList[0] == ' ')
                genreList = genreList.substr(1);

           

            //process genres separated by commas
            while (genreList.length() > 0)
            {
                //find the comma
                int commaPosition = genreList.find(',');

                if (commaPosition < genreList.length()) {
                    //get genre
                    genre = genreList.substr(0, commaPosition);
                    //skip comma and following space
                    genreList = genreList.substr(commaPosition + 2);
                }
                else {
                    genre = genreList;
                    genreList = "";
                }

                //insert genre and list into bst
                root = insertGenre(root, genre, title);

            }
       
    }

    //close input file
    inputFile.close();

    //display genres alphabetically
    displayTree(root);

    //destroy BST and linked lists
    while (root != NULL) {
        root = destroyTree(root, root->genre);
    }
}
