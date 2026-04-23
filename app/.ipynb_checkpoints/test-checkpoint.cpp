#include <iostream>
#include <vector>
#include <cassert>
#include <map>
#include <cmath>
#include "../code/KDT.h"
#include "../code/KDT.cpp"
#include "map_def.h"
#include "../code/app_funcs.h"
#include "../code/app_funcs.cpp"

using namespace std;

// Helper to print nodes
void printNode(kdt_node* node) {
    if (!node) {
        cout << "NULL" << endl;
        return;
    }
    cout << "Data: " << node->data << " Point: (";
    for (int i = 0; i < k; ++i) {
        cout << node->point[i] << (i == k - 1 ? "" : ", ");
    }
    cout << ")" << endl;
}

int main() {
    KDT tree;

    // 1. Test Insertion and Contains
    array<int, k> p1 = {1, 2, 3, 4, 5, 6, 7, 8};
    array<int, k> p2 = {8, 7, 6, 5, 4, 3, 2, 1};
    array<int, k> p3 = {5, 5, 5, 5, 5, 5, 5, 5};

    kdt_node* n1 = tree.init_node(p1, "node1");
    kdt_node* n2 = tree.init_node(p2, "node2");
    kdt_node* n3 = tree.init_node(p3, "node3");

    tree.insert(n1);
    tree.insert(n2);
    tree.insert(n3);

    cout << "Testing Insertion and Contains..." << endl;
    assert(tree.contains(n1) == true);
    assert(tree.contains(n2) == true);
    assert(tree.contains(n3) == true);

    // Test non-existent point
    array<int, k> p4 = {0, 0, 0, 0, 0, 0, 0, 0};
    kdt_node* n4 = tree.init_node(p4, "node4");
    assert(tree.contains(n4) == false);
    cout << "Passed: Insertion and Contains." << endl;

    // 2. Test Nearest Neighbor
    cout << "\nTesting Nearest Neighbor..." << endl;
    
    // Target is close to p1
    array<int, k> target1 = {1, 2, 3, 4, 5, 6, 7, 9}; 
    kdt_node* nearest1 = tree.findNearest(target1);
    assert(nearest1 != nullptr && nearest1->data == "node1");
    cout << "Passed: Nearest to target1 is node1." << endl;

    // Target is close to p2
    array<int, k> target2 = {8, 7, 6, 5, 4, 3, 2, 0};
    kdt_node* nearest2 = tree.findNearest(target2);
    assert(nearest2 != nullptr && nearest2->data == "node2");
    cout << "Passed: Nearest to target2 is node2." << endl;

    // Target is close to p3
    array<int, k> target3 = {5, 5, 5, 5, 5, 5, 5, 6};
    kdt_node* nearest3 = tree.findNearest(target3);
    assert(nearest3 != nullptr && nearest3->data == "node3");
    cout << "Passed: Nearest to target3 is node3." << endl;

    // 3. Test Distance Squared calculation
    cout << "\nTesting Distance Squared..." << endl;
    double d2 = tree.distanceSquared(p1, target1);
    // distance is (1,2,3,4,5,6,7,8) to (1,2,3,4,5,6,7,9) = sqrt(0+0+0+0+0+0+0+1^2) = 1
    // squared distance should be 1
    assert(abs(d2 - 1.0) < 0.0001);
    cout << "Passed: Distance Squared." << endl;

    cout << "\nAll tests passed successfully!" << endl;

    // Note: KDT destructor will clean up memory automatically (RAII)
    return 0;
}





















/*
#include <iostream>
#include <vector>
#include <cassert>
#include "../code/KDT.h"
#include "../code/KDT.cpp"

using namespace std;

void testBasicInsertionAndContains() {
    cout << "Running testBasicInsertionAndContains..." << endl;
    
    // Initialize KDT (assuming k=2)
    KDT tree;
    
    // Test Data
    int p1[] = {3, 6, 9};
    int p2[] = {17, 15, 13};
    int p3[] = {13, 15, 17};
    int p4[] = {6, 12, 8};
    int p6[] = {4, 7, 10};
    
    kdt_node* n1 = tree.init_node(p1, "hi");
    kdt_node* n2 = tree.init_node(p2, "bye");
    kdt_node* n3 = tree.init_node(p3, "please");
    kdt_node* n4 = tree.init_node(p4, "thank you");
    
    // Test Insert
    tree.insert(n1);
    tree.insert(n2);
    tree.insert(n3);
    tree.insert(n4);
    
    // Test Contains
    assert(tree.contains(n1) == true);
    assert(tree.contains(n2) == true);
    assert(tree.contains(n3) == true);
    assert(tree.contains(n4) == true);

    //Test Find Nearest
    tree.findNearest(p6);
    assert(tree.samePoints(tree.findNearest(p6), n1));
    
    // Test Non-existent point
    int p5[] = {0, 0};
    kdt_node* n5 = tree.init_node(p5, "you're welcome");
    assert(tree.contains(n5) == false);
    
    cout << "testBasicInsertionAndContains passed!" << endl;
}

void testEmptyTree() {
    cout << "Running testEmptyTree..." << endl;
    KDT tree;
    int p1[] = {1, 1};
    kdt_node* n1 = tree.init_node(p1, "condolences");
    
    // Should be false
    assert(tree.contains(n1) == false);                
    cout << "testEmptyTree passed!" << endl;
}

int main() {
    try {
        testBasicInsertionAndContains();
        testEmptyTree();
        cout << "All tests passed successfully!" << endl;
    } catch (...) {
        cout << "A test failed!" << endl;
        return 1;
    }
    return 0;
}
*/