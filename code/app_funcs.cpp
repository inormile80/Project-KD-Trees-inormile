#include "app_funcs.h"

using namespace std;

string valid_menu_input() {
    string input;

    //Will loop until valid input is returned
    while (true) {
        if (!getline(cin >> ws, input)) {
            //Exit if the input stream is closed
            if (cin.eof()){return "Q";}
            cin.clear();
            continue;
        }

        // Check for Quit or Catalogue options
        if (input == "Q" || input == "q") {return "Q";}
        if (input == "0") {return "0";}

        //Return the input string if it exists in catalogue
        if (bookMap.count(input) > 0) {return input;}

        cout << "\nInvalid input.  Please enter a book title; 0 for list of titles, Q to quit: ";
    }
}

