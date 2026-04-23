#ifndef MAP_DEF_H
#define MAP_DEF_H

#include <map>
#include <string>
#include <array>
#include "../code/KDT.h"

using namespace std;

/*
Map keys are book/series titles
Map values are points of the following variables, in order:
1. Page count
2. Time since publication
3. Language difficulty
Percent split among these genres:
4. Romance
5. Science Fiction
6. Fantasy
7. Thriller/Suspense/Horror
8. Crime/Mystery
*/

inline map<string, array<int, k>> bookMap = {
    {"Harry Potter", {5, 0, 5, 8, 2, 55, 10, 25}},
	{"Lord of the Rings", {4, 2, 6, 3, 0, 85, 10, 2}},
	{"Dante's Inferno", {3, 18, 8, 7, 3, 45, 30, 15}},
	{"Sherlock Holmes", {2, 2, 6, 3, 2, 0, 10, 85}},
	{"Twilight", {6, 0, 4, 50, 1, 30, 15, 4}},
	{"1984", {3, 1, 7, 10, 60, 0, 25, 5}},
	{"It", {10, 1, 7, 5, 5, 25, 50, 15}},
	{"The Girl with the Dragon Tattoo", {6, 0, 7, 10, 5, 5, 25, 55}},
	{"Murder on the Orient Express", {2, 2, 3, 5, 0, 0, 10, 85}},
	{"Gone Girl", {4, 0, 5, 15, 0, 0, 50, 35}},
	{"The Silence of the Lambs", {3, 0, 6, 4, 5, 1, 55, 35}},
	{"Pride and Prejudice", {3, 5, 7, 95, 0, 0, 5, 0}},
	{"The Notebook", {2, 0, 3, 95, 0, 0, 5, 0}},
	{"Wuthering Heights", {3, 4, 7, 35, 5, 10, 35, 15}},
	{"Gone with the Wind", {10, 2, 7, 30, 0, 0, 5, 5}},
	{"Jane Eyre", {4, 4, 8, 40, 5, 10, 30, 15}},
	{"People We Meet on Vacation", {3, 0, 4, 100, 0, 0, 0, 0}},
	{"Romeo and Juliet", {2, 10, 7, 40, 0, 10, 35, 15}},
	{"A Court of Thorns and Roses", {4, 0, 4, 40, 0, 50, 5, 5}},
	{"Whitney My Love", {7, 1, 4, 90, 0, 0, 10, 0}}, //Dedicated to my wife Whitney
	{"Sense and Sensibility", {7, 5,7, 85, 0, 0, 5, 10}},
	{"The Martian", {3, 0, 5, 0, 75, 0, 25, 0}},
	{"War of the Worlds", {2, 3, 7, 0, 65, 5, 30, 0}},
	{"Frankenstein", {3, 5, 7, 5, 40, 5, 45, 5}},
	{"Dune", {5, 1, 7, 2, 50, 20, 20, 8}},
	{"The Wizard of Oz", {2, 3, 3, 1, 3, 85, 10, 1}},
	{"Brave New World", {3, 2, 6, 3, 65, 0, 10, 2}},
	{"Interstellar", {3, 0, 5, 0, 80, 0, 15, 5}},
	{"The Hitchhiker's Guide to the Galaxy", {2, 1, 4, 0, 50, 10, 0, 0}},
	{"A Song of Ice and Fire", {9, 0, 5, 10, 5, 40, 25, 20}},
	{"The Chronicles of Narnia", {2, 2, 4, 2, 1, 85, 10, 2}},
	{"Percy Jackson", {3, 0, 4, 7, 3, 55, 25, 10}},
	{"Throne of Glass", {5, 0, 4, 20, 0, 65, 10, 5}},
	{"The Odyssey", {5, 50, 8, 10, 5, 60, 20, 5}},
	{"Gilgamesh", {1, 50, 7, 10, 0, 55, 30, 5}},
	{"Misery", {3, 1, 4, 5, 0, 0, 80, 15}},
	{"The Housemaid", {3, 0, 2, 10, 0, 0, 55, 35}},
	{"The Silent Patient", {3, 0, 3, 10, 0, 0, 55, 35}},
	{"Dracula", {4, 3, 7, 10, 5, 15, 50, 20}},
	{"The Shining", {4, 1, 5, 3, 2, 15, 70, 10}},
	{"Psycho", {2, 1, 4, 5, 0, 0, 60, 35}},
    {"Don Quixote", {10, 10, 7, 25, 0, 10, 5, 0}}
};

#endif