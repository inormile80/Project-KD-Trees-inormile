/* Note: refer to the header file (BST.h) for documentation of each method. */

#include "BST.h"

BST::BST() {
  // Here is one way to implement the constructor. Keep or change it, up to you.
  root = new bst_node*;
  *root = NULL;
}

BST::~BST() {}

bst_node* BST::init_node(int data) {
  bst_node* ret(new bst_node);
  ret->data = data;
  ret->left = nullptr;
  ret->right = nullptr;
  return ret;
}

void BST::insert(bst_node* new_node) {
  if (*root == nullptr) {
    *root = new_node;
    return;
  }
  bst_node* current = *root;
  while (current != nullptr) {
    if (new_node->data < current->data) {
      if (current->left == nullptr) {
        current->left = new_node;
        current = nullptr;
      }
      else {current = current->left;}
    }
    else {
      if (current->right == nullptr) {
        current->right = new_node;
        current = nullptr;
      }
      else {current = current->right;}
    }
  }
}

void BST::insert_data(int data) {
  bst_node* new_node = init_node(data);
  insert(new_node);
}

void BST::remove(int data) {
  bst_node* current = *root;
  bst_node* parent = nullptr;
  while (current != nullptr) {
    if (current->data == data) {
      if ((current->left == nullptr) && (current->right == nullptr)) {
        if (parent == nullptr) {root = nullptr;}
        else if (parent->left == current) {parent->left = nullptr;}
        else {parent->right = nullptr;}
        return;
      }
      else if (current->right == nullptr) {
        if (parent == nullptr) {*root = current->left;}
        else if (parent->left == current) {parent->left = current->left;}
        else {parent->right = current->left;}
        return;
      }
      else if (current->left == nullptr) {
        if (parent == nullptr) {*root = current->right;}
        else if (parent->left == current) {parent->left = current->right;}
        else {parent->right = current->right;}
        return;
      }
      else {
        bst_node* successor = current->right;
        while (successor->left != nullptr) {successor = successor->left;}
        current->data = successor->data;
        parent = current;
        current = current->right;
        data = successor->data;
      }
    }

    else if (current->data > data) {
      parent = current;
      current = current->left;
    }

    else {
      parent = current;
      current = current->right;
    }
  }
}

bool BST::contains(bst_node* subt, int data) {
  return get_node(subt, data);
}

bst_node* BST::get_node(bst_node* subt, int data) {
  bst_node* current = subt;
  while (current != nullptr) {
    if (current->data == data) {
      return current;
    }
    else if (current->data > data) {
      current = current->left;
    }
    else {
      current = current->right;
    }
  }
  return NULL;
}

int BST::size(bst_node* subt) {
  if (subt == nullptr) {return 0;}
  return 1 + size(subt->left) + size(subt->right);
}

void BST::to_vector(bst_node* subt, vector<int>& vec) {
  if (subt == nullptr) {return;}
  to_vector(subt->left, vec);
  vec.push_back(subt->data);
  to_vector(subt->right, vec);
}

bst_node* BST::get_root() {
  // This function is implemented for you
  if (*root == NULL)
    return NULL;
  return *root;
}

void BST::set_root(bst_node** new_root) {
  // This function is implemented for you
  root = new_root;
}
