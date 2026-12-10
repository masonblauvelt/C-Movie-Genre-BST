#include <iostream>
using namespace std;

#include "tree.h" //uses tree.h header file

Genre* insertGenre(Genre* root, string newGenre, string title) { //inserts genre in bst
	if (root == NULL)
	{
		root = new Genre; //makes new genre
		root->genre = newGenre; //sets the genre to the new genre
		root -> right = NULL;
		root->left = NULL; //sets the left and right pointers to null
		root->title = NULL; //gives NULL title
		root->title = addMovie(root->title, title); //overrides the NULL title with the movie title

		return root;
	}
	else if (newGenre < root->genre)//inserts in left
		root->left = insertGenre(root->left, newGenre, title); 
	else if (newGenre > root->genre) //inserts in right
		root->right = insertGenre(root->right, newGenre, title);
	else {//if genre already exists add movie to is linked list
		root->title = addMovie(root->title, title);
	}
	return root;
}
void displayTree(Genre* root) {//prints the whole tree in abc order using inorder traversal
	if (root != NULL)
	{
		displayTree(root->left); //prints left
		cout << root->genre << ": "; // formatting and root genre
		displayMovies(root->title); //prints title
		cout << endl;

		displayTree(root->right); //goes to right
	}
}
Genre* destroyTree(Genre*& root,string target) {//destroys the bst
	if (root == NULL) //base case
		return NULL;
	else if (target < root->genre) //destroys left
		root->left = destroyTree(root->left, target );
	else if (target > root->genre) //destroys right
		root->right = destroyTree(root->right, target);
	else
	{
		// delete node found
		// leaf or has only left child
		if (root->right == NULL)
		{
			Genre* temp = root;
			root = root->left;

			destroyMovies(temp->title);

			delete temp;
			return root;
		}
		// has only right child
		else if (root->left == NULL)
		{
			Genre* temp = root;
			root = root->right;

			destroyMovies(temp->title);

			delete temp;
			return root;
		}
		//has both children
		else
		{
			Genre* temp = root->right;
			// find the smallest value
			// in the right subtree
			while (temp->left != NULL)
				temp = temp->left;

			root->genre = temp->genre;
			destroyMovies(root->title);
			root->title = temp->title;
			temp->title = NULL;
			
			return destroyTree(root->right,temp->genre);
		}
	}
	return root;
}