#ifndef LIST_H
#define LIST_H

#include <string>
using namespace std;

struct Movie {
	string title; //movies struct for list
	Movie* next;
};

Movie* addMovie(Movie* head, string title); //prototypes
void displayMovies(Movie* head);
void destroyMovies(Movie*& head);

#endif
