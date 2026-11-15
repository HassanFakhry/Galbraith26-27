// Hassan Fakhry Nov 15 Sun 2026, 12:48 AM
// This program is a program that utilzes class inheritance, class modularity, header files, and more C++ programming.
// What it does is it allows the user to input one of 3 pieces of media, and then allows them to search for them, or delete them from the media database.

// imports

#include <iostream>
#include <vector>
#include "VideoGame.h"
#include "Music.h"
#include "Movie.h"
#include "Media.h"
#include <cstring>

using namespace std;
int main() { // this is the main function where the database is added to, removed, or searched upon. It is the main funcitonal loop that accesses all the information in the other 4 files, and header files

  bool loop = true;

  vector<Media*> database;
  
  // Loop to see what to run
  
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
	  if (!cin.fail()) database.push_back(new VideoGame(title, year, publisher, rating));
	}
	if (topic == 'M') {
	  cout << "Artist, duration, and publisher" << endl;
	  char title[100];
	  int year;
	  char artist[100];
	  int duration;
	  char publisher[100];
	  cin >> title >> year >> artist >> duration >> publisher;
	  if (!cin.fail()) database.push_back(new Music(title, year, artist, duration, publisher));
	}
	if (topic == 'm') {
	  cout << "director, duration, and rating" << endl;
	  char title[100];
	  int year;
	  char director[100];
	  int duration;
	  int rating;
	  cin >> title >> year >> director >> duration >> rating;
	  if (!cin.fail()) database.push_back(new Movie(title, director, year, duration, rating));
	}

	// If they typed a word where a number goes, cin breaks. Reset it so the menu doesn't loop forever.
	if (cin.fail()) { // I was running into infinite loops, and AI recommended that I used cin.fail to catch these cases.
	  cin.clear();
	  cin.ignore(1000, '\n');
	  cout << "Bad input. Use one word per field." << endl;

	}
	else {
	  cin.ignore(1000, '\n'); // throw away anything extra they typed (like the ".0" in "3.0")
	  cout << "Added!" << endl;
	}

    }

        
    else if (strcmp(input, "SEARCH") == 0) {
      char searchType;
      bool found = false;
      cout << "Searh by title (T) or yaer (Y)?" << endl;
      cin >> searchType;

      if (searchType == 'T') {
        char searchTitle[100];
        cout << "Enter your title to search for: " << endl;
        cin >> searchTitle;

        for (int i = 0; i < database.size(); i++) {
          if (strcmp((*database[i]).getTitle(), searchTitle) == 0) {
            (*database[i]).print();
            cout << endl;
            found = true;



          }
        }
      }

      else if (searchType == 'Y') {
        int searchYear;
        cout << "Enter your year to search for: " << endl;
        cin >> searchYear;

      for (int i = 0; i < database.size(); i++) {
        if ((*database[i]).getYear() == searchYear) {
          (*database[i]).print();
          cout << endl;
          found = true;
        }
      }
    }

    if (cin.fail()) {
      cin.clear();
      cin.ignore(1000, '\n');
    }

    if (!found) {
      cout << "Nothing found." << endl;
    }
    }
    
    else if (strcmp(input, "DELETE") == 0) {
      char searchType;
      char searchTitle[100];
      int searchYear = 0;
      bool found = false;
      cout << "Delete by title (T) or year (Y)" << endl;
      cin >> searchType;

      if (searchType == 'T') {
        cout << "Enter the title to delete: " << endl;
        cin >> searchTitle;
      }
      else if (searchType == 'Y') {
        cout << "Enter the year to delete: " << endl;
        cin >> searchYear;
      }

      int i = 0;
      while (i < database.size() && !cin.fail()) {
        bool match = false;
        if (searchType == 'T' && strcmp((*database[i]).getTitle(), searchTitle) == 0) {
          match = true;
        }
        if (searchType == 'Y' && (*database[i]).getYear() == searchYear) {
          match = true;
        }

        if (match) {
          found = true;
          (*database[i]).print();
          cout << "Delete this? (y/n)" << endl;
          char confirm;
          cin >> confirm;
          if (confirm == 'y') {
            delete database[i];
            database.erase(database.begin() + i);
            cout << "Deleted." << endl;
            continue;

          }
        }
        i++;
      }


    if (cin.fail()) {
        cin.clear();
        cin.ignore(1000, '\n');
      }

      if (!found) {
        cout << "Nothing found." << endl;
      }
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

