#ifndef KDT_H__
#define KDT_H__

#include <memory>
#include <string>
#include <vector>
#include <cmath>
#include <algorithm>
#include <limits>

using namespace std;

/*Books are compared across k = 8 variables, in order:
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
#define k 8

// Nodes contain data (book title) and points (dimension values)
struct kdt_node {
  string data;
  array<int, k> point;
  kdt_node* left;
  kdt_node* right;
};

class KDT {
public:
  // KD Tree Constructor
  KDT();

  // KD Tree Destructor
  ~KDT();

  // Creates a KD node
  // takes dimensional point and book title
  // returns node pointer with that data and point
  kdt_node* init_node(array<int, k> point, string data);

  // Recursive helper function for insert()
  kdt_node* insertRecursive(kdt_node* root, kdt_node* new_node, unsigned depth);

  // Inserts a node in the KD Tree
  // takes pointer to node to insert
  // returns tree root
  kdt_node* insert(kdt_node* new_node);

  /* 
  // Could add for a remove node from tree function
  // Utility function to find the minimum 
  kdt_node* minNode(kdt_node* new_node);
  */

  // Helper function for tree search
  // returns true if two nodes have the same point
  bool samePoints(kdt_node* node1, kdt_node* node2);

  // Recursive helper function for findNearest
  void nearestRecursive(kdt_node* root, array<int, k> target, unsigned depth, kdt_node** best, double& bestDist);

  // Finds the node point nearest in "space" to a given point
  kdt_node* findNearest(array<int, k> target);
  
  // Helper function for findNearest
  // Finds the squared distance between two points
  double distanceSquared(array<int, k> p1, array<int, k> p2);

  /*
  // Could be an optional addition to the project
  kdt_node* remove(kdt_node* root, kdt_node* new_node, unsigned depth);
  */

  // Helper function for contains
  bool contains_data(kdt_node* root, kdt_node* remove_node, unsigned depth);

  // returns true if the tree contains the input node
  bool contains(kdt_node* new_node);

  //returns tree root
  kdt_node* get_root();

  // deletes all nodes at and below the input node
  void destroyTree(kdt_node* node);

private:
  kdt_node** root;
};

#endif
