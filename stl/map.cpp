
#include <iostream>
#include <map>
using namespace std;

void explainMap() {

    // MAP:
    // Stores elements as {key, value} pairs.
    // Keys are UNIQUE and stored in SORTED order.
    // Implemented using a balanced BST.
    // Insert, erase and find: O(log n).

    map<int, int> mpp;

    // map<int, pair<int, int>> mpp;
    // map<pair<int, int>, int> mpp;

    mpp[1] = 2;           // {1, 2}             O(log n)
    mpp.emplace(3, 1);    // {1, 2}, {3, 1}     O(log n)
    mpp.insert({2, 4});   // {1, 2}, {2, 4}, {3, 1}

   // mpp[{2, 3}] = 10;     // Not valid for map<int,int>
                          // Use map<pair<int,int>,int> for this

    // Correct example for pair key:
    map<pair<int, int>, int> mp;
    mp[{2, 3}] = 10;

    // Printing map
    for (auto it : mpp) {
        cout << it.first << " " << it.second << endl;
    }

    // Accessing values
    cout << mpp[1] << endl;  // Prints 2
    cout << mpp[5] << endl;  // Inserts key 5 with value 0,
                             // then prints 0

    // Find
    auto it = mpp.find(3);

    if (it != mpp.end()) {
        cout << it->second << endl;  // Prints 1
    }

    // Count
    cout << mpp.count(2) << endl;   // 1

    // Erase
    mpp.erase(3);                   // Removes key 3

    // Size and empty
    cout << mpp.size() << endl;
    cout << mpp.empty() << endl;
}

int main() {
    explainMap();
    return 0;
}
