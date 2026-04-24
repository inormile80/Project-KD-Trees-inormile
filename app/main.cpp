#include <iostream>
#include <map>
#include "../code/KDT.cpp"
#include "../code/map_def.h"
#include "../code/app_funcs.cpp"

using namespace std;

int main() {

    // Initialize the KD Tree
    KDT tree;

    // Populate KD Tree with data from map_def.h
    for (const auto& [key, value] : bookMap) {
        kdt_node* n = tree.init_node(value, key);
        tree.insert(n);
    }

    // Start UI
    cout << "Welcome to Book Finder!" << endl << endl;

    do {
        cout << 
            "Enter a book title to find something similar.  Enter 0 to see available titles, or Q to quit." << endl;
            "> ";

        string menu_select = valid_menu_input();

        if (menu_select == "Q") {
            cout << "\nThank you for using my program!\nQuitting...\n\n";
            return 0;
        }
        else if (menu_select == "0") {
            cout << "\nHere are the books we have on file:\n";
            for (const auto& [key, value] : bookMap) {
                cout << key << endl;
            }
            cout << endl;
        }
        else if (bookMap.count(menu_select) > 0) {
            // Get point from data map, find nearest node, and return its book title
            array<int, k> inputpoint = bookMap[menu_select];
            kdt_node* recnode = tree.findNearest(inputpoint);
            string rec = recnode->data;
            cout << "Based on your input, here is a book you might enjoy!" << endl;
            cout << rec << "\n\n";
        }
        else { cout << "Operation failed.\n"; }
    }
    while (!cin.fail());

    return 0;
}
