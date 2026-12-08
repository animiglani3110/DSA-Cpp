
#include <iostream>
#include <map>
#include <unordered_map>
using namespace std;


// MULTIMAP
void explainMultimap() {

    // MULTIMAP:
    // 1. Everything is similar to map.
    // 2. It can store MULTIPLE values for the same key.
    // 3. Keys are stored in SORTED order.
    // 4. Duplicate keys are allowed.
    // 5. mpp[key] cannot be used in multimap.
    // 6. Insert, find and erase: O(log n).

    multimap<int, int> mpp;

    mpp.emplace(1, 2);
    mpp.emplace(1, 3);
    mpp.emplace(2, 4);
    mpp.insert({3, 5});

    // Printing
    for (auto it : mpp) {
        cout << it.first << " " << it.second << endl;
    }

    // Find
    auto it = mpp.find(1);

    if (it != mpp.end()) {
        cout << it->second << endl;
    }

    // Erase all elements with key 1
    mpp.erase(1);

    cout << mpp.size() << endl;
}


// UNORDERED MAP
void explainUnorderedMap() {

    // UNORDERED MAP:
    // 1. Same as map, but keys are NOT stored in sorted order.
    // 2. Stores UNIQUE keys.
    // 3. Uses hashing internally.
    // 4. Average insertion, deletion and search: O(1).
    // 5. Worst-case complexity: O(n), due to collisions.
    // 6. lower_bound() and upper_bound() are not available.

    unordered_map<int, int> mpp;

    mpp[1] = 2;
    mpp[2] = 4;
    mpp[3] = 6;

    mpp.emplace(4, 8);
    mpp.insert({5, 10});

    // Printing
    for (auto it : mpp) {
        cout << it.first << " " << it.second << endl;
    }

    // Accessing value
    cout << mpp[2] << endl;  // Prints 4

    // Find
    auto it = mpp.find(3);

    if (it != mpp.end()) {
        cout << it->second << endl;  // Prints 6
    }

    // Erase
    mpp.erase(4);

    cout << mpp.size() << endl;
}


// COMPARATOR
bool comp(pair<int, int> p1, pair<int, int> p2) {

    // Sort according to second element
    if (p1.second < p2.second) {
        return true;
    }
    else if (p1.second == p2.second) {

        // If second elements are equal,
        // sort according to first element in descending order
        if (p1.first > p2.first) {
            return true;
        }
    }

    return false;
}


int main() {

    explainMultimap();

    cout << endl;

    explainUnorderedMap();

    return 0;
}
