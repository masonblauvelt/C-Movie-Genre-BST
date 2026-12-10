#ifndef TREE_H
#define TREE_H

#include <string>
#include "list.h"
using namespace std;

struct Genre { //genre struck for bst
	string genre;
	Movie* title;
	Genre* left;
	Genre* right;
};

Genre* insertGenre(Genre* root, string genre , string title); //prototypes
void displayTree(Genre* root);
Genre* destroyTree(Genre*& root,string target);
#endif
