#include <iostream>
#include <vector>
#include "VideoGame.h"
#include "Music.h"
#include "Movie.h"
#include "Media.h"
#include <cstring>

using namespace std;
int main() {

  bool loop = true;

  vector<Media*> database;
  
  while (loop) {
    cout << endl << "call your function (ADD), (SEARCH), (DELETE), or (QUIT)" << endl;
    char input[100];
    char topic;
    
    cin >> input;
    
    if (strcmp(input, "ADD") == 0) {
	cout << "Called Add" << endl;

	cout << "Are we adding a Game (G), a Music (M) or a Movie (m)" << endl;
	cin >> topic;

	cout << "Give your title, year aswell as ";
	if (topic == 'G') {
	  cout << "Publisher, and rating." << endl;
	  char title[100];
	  int year;
	  char publisher[100];
	  int rating;
	  cin >> title >> year >> publisher >> rating;
	  database.push_back(new VideoGame(title, year, publisher, rating));
	}
	if (topic == 'M') {
	  cout << "Artist, duration, and publisher" << endl;
	  char title[100];
	  int year;
	  char artist[100];
	  int duration;
	  char publisher[100];
	  cin >> title >> year >> artist >> duration >> publisher;
	  database.push_back(new Music(title, year, artist, duration, publisher));
	}
	if (topic == 'm') {
	  cout << "director, duration, and rating" << endl;
	  char title[100];
	  int year;
	  char director[100];
	  int duration;
	  int rating;
	  cin >> title >> year >> director >> duration >> rating;
	  database.push_back(new Movie(title, director, year, duration, rating));
	}
	cout << "Added!" << endl;

    }

        
    else if (strcmp(input, "SEARCH") == 0) {
	cout << "Called Searchc" << endl;
    }

        
    else if (strcmp(input, "DELETE") == 0) {
	cout << "Called DELETE" << endl;
    }

      
    else if (strcmp(input, "QUIT") == 0) {
	cout << "Called Quit" << endl;
	break;
    }

    else {
      cout << "Invalid user input, please try again." << endl;
    }


   }  

  
  return 0;

}

