#include "list.h"
#include <iostream>
using namespace std;

Movie* addMovie(Movie* head, string title) { //adds movies to list
	
	Movie* newMovie = new Movie; //creates new movie
	newMovie->title = title; //sets the title
	newMovie->next = NULL; 

	if (head == NULL) {
		return newMovie;
	}

	Movie* current = head; //walk through list right before end
	while (current->next != NULL) {
		current = current->next; //gets to before end
	}

	current->next = newMovie; //sets the new movie at the end

	return head;
}
void displayMovies(Movie* head) {//displays movies
	
	Movie* walker = head; //makes walker

	while (walker != NULL) { //goes until end

		cout << walker->title; //prints movie title
		if (walker->next != NULL) { //prints , for formatting
			cout << ", ";
		}
		walker = walker->next; //moves walker to walker next
	}

}
void destroyMovies(Movie*& head) { //destroys the list

	Movie* walker = head; //makes walker

	while (walker != NULL) { //goes until end
		Movie* temp = walker; //makes temp then deletes it
		walker = walker->next;
		delete temp;
		temp = NULL;
	}
	head = NULL; //sets head to null 
}

