# Book Recommender Using K-Dimensional Trees

Author: Ian Normile

## Data Structure Background
The data structure is a K-Dimensional Tree (KD Tree).  A KD Tree is a type of binary tree that organizes points in a space of k dimensions.  There can be 2, 3, or more dimensions.  An example of 2 dimensions could be latitude and longitude coordinates of a geographical location.  A third dimension might add altitude, temperature, or some other data to the geographical information.  Dimensions do not have to be spacial distances like geographical coordinates, they only need to be orderable such that “greater than” or “less than” operations can be performed.

The root node of a KD tree contains a point, e.g. {5, 8}, where 5 is on the x-axis and 8 is on the y-axis.  The root orders it's children, like a binary search tree, according to the x-axis.  So, {3, 9} could be the left child of the root.  Each of the root node's children orders its children according to the y-axis.  So, {1, 12} could be the right child of {3, 9}.  Generations of nodes alternate between comparing x- and y-axes.

Some of the applications of the KD Tree are that it allows for the finding of points in a dataset that are “closest” to a given point, and it can retrieve the set of datapoints that fall within a multi-dimensional range.


## Project Implementation
The project implements a KD Tree to organize a dataset of books along with attributes (or "dimensions") of said books.  It requests a user to input a book title, and utilizes a "find nearest neighbor" function to output one (or more, as an optional improvement) recommended book most similar to the input.

Each KD Node contains a book title string, and a point of 8 dimensions.  These dimensions are numerical representations of the following variables:
  - Page count (word count probably would have been better)
  - Time since first publication
  - Reading Difficulty (complexity of language, vocabulary, older dialects)
  Genre, a split percentage amongst the following:
  - Romance
  - Sci Fi
  - Fantasy
  - Thriller/Suspense/Horror
  - Crime/Mystery
The range of possible values for each of these dimensions is "weighted" to the most impactful factors.  For example, page count is on a scale of 0-10, whereas time since publication in on a scale of 0-50, since page count seems to have less of an impact on people's tastes.

## Opportunities for Improvement
One downside of this implementation is that I have far too few datapoints to take full advantage of the KD Tree structure.  In order to work efficiently, there needs to be far more than 2^k datapoints in a KD Tree, whereas I only have 40-some books in an 8-dimensional tree.  This tree should have over 1000 nodes to work efficiently.  Connecting the program to an external, updating database could make the program most effective.

A future improvement would be to add more genre dimensions, like Classical, or Comedy/Satire (Some books, like Don Quixote or Pride and Prejudice, would fit much better with these categories), but as the number of dimension grows, the greater the number of datapoints needed for efficiency.  Some genres, like biography, were left out of the implementation to keep the number of dimensions down.

Additional functionality could be implemented.  The program could return more than one similar titles.  Additionally, the program could be made to return book titles that are within a certain range of dimensions (e.g. more than 1000 years old, or 10-50% Romance).

## Running the Program
1. Open the terminal to the correct folder holding the program
2. To compile, $ g++ app/main.cpp -o main
3. Run the program, $ ./main
4. Simply enter a book title when prompted
  - Available book titles are limited.  Enter 0 to see a list of books
  - Q to quit
5. Program will output the most similar book it has on file, based on all of the dimensions described above

## Files Included
- app/main.cpp This runs the UI
- code/app_funcs.h Header file for UI functions (input validation)
- code/app_funcs.cpp Function definitions for UI
- code/KDT.h Header file for the KD Tree data structure
- code/KDT.cpp Function definitions for the KD Tree data structure
- code/map_def.h Contains a map of all book data available to the program
- tests/test.cpp Test file for KDT functionality