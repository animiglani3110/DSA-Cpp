
#include <iostream>
#include <vector>
using namespace std;

void explainVector() {

    // Arrays have fixed size, so we use vectors
    // because their size is dynamic.

    vector<int> v; // Creates an empty vector

    v.push_back(1);    // Inserts 1
    v.emplace_back(2); // Inserts 2

    // Vector of pairs
    vector<pair<int, int>> vec;

    vec.push_back({1, 2});
    vec.emplace_back(1, 2); // Automatically creates a pair

    // Vector of size 5 with all elements = 100
    vector<int> ve(5, 100);

    // Vector of size 5 with default values (0)
    vector<int> vect(5);

    vector<int> ec(5, 20);

    // Copying a vector
    vector<int> v2(ec);

    // Accessing elements using iterators
    vector<int> numbers = {20, 10, 15, 6, 7};

    vector<int>::iterator it = numbers.begin();

    it++;
    cout << *(it) << " "; // 10

    it = it + 2;
    cout << *(it) << " "; // 6

    // end() points just after the last element
    vector<int>::iterator vt = numbers.end();

    vt--;
    cout << *(vt) << " "; // 7

    // Accessing the last element
    cout << numbers.back() << endl;

    // Printing elements using iterators
    for (auto it = numbers.begin(); it != numbers.end(); it++) {
        cout << *(it) << " ";
    }

    cout << endl;

    // Another way to print elements
    for (auto it : numbers) {
        cout << it << " ";
    }

    cout << endl;

    // Deletion
    vector<int> numb = {10, 20, 12, 13};

    numb.erase(numb.begin() + 1);
    // Deletes 20 -> {10, 12, 13}

    // Deleting multiple elements
    numb.erase(numb.begin() + 1, numb.begin() + 3);
    // Deletes 12 and 13 -> {10}

    // Insertion
    vector<int> x(2, 100);
    // {100, 100}

    x.insert(x.begin(), 300);
    // {300, 100, 100}

    x.insert(x.begin() + 1, 2, 10);
    // {300, 10, 10, 100, 100}

    // Inserting another vector
    vector<int> copy(2, 50);
    // {50, 50}

    x.insert(x.begin(), copy.begin(), copy.end());
    // {50, 50, 300, 10, 10, 100, 100}

    // Size
    cout << "Size: " << x.size() << endl;

    // Pop
    x.pop_back(); // Deletes the last element

    // Swap
    x.swap(v2);

    // Clear
    x.clear(); // Erases all elements

    // Check whether vector is empty
    cout << "Is empty? " << x.empty() << endl;
}

int main() {
    explainVector();
    return 0;
}
