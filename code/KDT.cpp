/* Note: refer to the header file (KDT.h) for documentation of each method. */

#include "KDT.h"

KDT::KDT() {
  root = new kdt_node*;
  *root = NULL;
}

KDT::~KDT() {
  if (root != nullptr) {
      // Recursively destroys tree
      destroyTree(*root);
      delete root; // Delete pointer to the root
      root = nullptr;
  }
}

kdt_node* KDT::init_node(array<int, k> point, string data) {
  kdt_node* ret(new kdt_node);
  copy(point.begin(), point.end(), ret->point.begin());
  ret->data = data;
  ret->left = NULL;
  ret->right = NULL;
  return ret;
}

kdt_node* KDT::insertRecursive(kdt_node* root, kdt_node* new_node, unsigned depth) {
  // Insert the new node when a null pointer is reached
  if (root == nullptr) {
    root = new_node;
    return root;
  }

  // Calculate current dimension of comparison, based on depth
  unsigned current_axis = depth % k;

  // Compare current node with new node,
  // then recursive call either the left or right child
  if (new_node->point[current_axis] < (root->point[current_axis])) {
    root->left = insertRecursive(root->left, new_node, depth + 1);
  }
  else {
    root->right = insertRecursive(root->right, new_node, depth + 1);
  }
    return root;
}

kdt_node* KDT::insert(kdt_node* new_node) {
  *this->root = insertRecursive(*this->root, new_node, 0);
  return *this->root;
}

bool KDT::samePoints(kdt_node* node1, kdt_node* node2) {
  for (int i = 0; i < k; ++i) {
    if (node1->point[i] != node2->point[i])
      return false;
    }
  return true;
}

kdt_node* KDT::findNearest(array<int, k> target) {
  kdt_node* best = nullptr;
    double bestDist = numeric_limits<double>::infinity();
    nearestRecursive(*root, target, 0, &best, bestDist);
    return best;
}

void KDT::nearestRecursive(kdt_node* root, array<int, k> target, unsigned depth, kdt_node** best, double& bestDist) {
  if (root == nullptr) {return;}

  double d = distanceSquared(root->point, target);

  // Update best node when a closer one is found
  // Ignore d = 0 so as not to return the same book as input
  if (d > 0 && (*best == nullptr || d < bestDist)) {
    bestDist = d;
    *best = root;
  }

  unsigned axis = depth % k;
  kdt_node* next = (target[axis] < root->point[axis]) ? root->left : root->right;
  kdt_node* other = (target[axis] < root->point[axis]) ? root->right : root->left;

  //Search the 'near' side
  nearestRecursive(next, target, depth + 1, best, bestDist);

  //Check if we need to search the 'far' side (if plane is closer than bestDist)
  if (pow(target[axis] - root->point[axis], 2) < bestDist) {
    nearestRecursive(other, target, depth + 1, best, bestDist);
  }
}
  
double KDT::distanceSquared(array<int, k> p1, array<int, k> p2) {
  double dist = 0;
  for (int i = 0; i < k; i++) {
    dist += pow(p1[i] - p2[i], 2);
  }
  return dist;
}

/*
kdt_node* KDT::remove(kdt_node* root, kdt_node* remove_node, unsigned depth) {
  if (root == NULL) {
    return NULL;
  }

  unsigned current_axis = depth % k;

  if (samePoints(remove_node, root)) {
    if (root->right != NULL) {

    }
  }
}
*/

bool KDT::contains_data(kdt_node* root, kdt_node* new_node, unsigned depth) {
  if (root == NULL) {return false;}

  if (samePoints(root, new_node)) {return true;}

  unsigned current_axis = depth % k;

  if (new_node->point[current_axis] < (root->point[current_axis])) {
    return contains_data(root->left, new_node, depth + 1);
  }
  else {
    return contains_data(root->right, new_node, depth + 1);
  }
}

bool KDT::contains(kdt_node* new_node) {
  return contains_data(get_root(), new_node, 0);
}

kdt_node* KDT::get_root() {
  return *root;
}

void KDT::destroyTree(kdt_node* node) {
    if (node == nullptr) {
        return;
    }

    // Recursively delete left and right subtrees
    destroyTree(node->left);
    destroyTree(node->right);

    // Delete the current node
    delete node;
}