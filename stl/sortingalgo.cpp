
#include <iostream>
#include <algorithm>
#include <vector>
#include <functional>
using namespace std;

// Custom comparator function
bool comp(pair<int, int> p1, pair<int, int> p2) {

    // If the second element of p1 is smaller,
    // p1 will come before p2.
    // This sorts according to the second element
    // in ascending order.
    if (p1.second < p2.second) {
        return true;
    }

    // If both second elements are equal,
    // compare their first elements.
    // The larger first element comes first,
    // so we sort the first element in descending order.
    else if (p1.second == p2.second) {

        if (p1.first > p2.first) {
            return true;
        }
    }

    // If neither condition is satisfied,
    // p2 comes before p1, or both pairs are equal.
    return false;
}

void explainExtra() {

    // 1. SORT AN ARRAY
    // Sorts the entire array in ascending order.
    // a points to the first element.
    // a+n points just after the last element.
    // Time Complexity: O(n log n)
    int a[] = {5, 2, 8, 1, 3};
    int n = 5;

    sort(a, a + n);


    // 2. SORT A VECTOR
    // Sorts all vector elements in ascending order.
    // begin() points to the first element.
    // end() points just after the last element.
    // Time Complexity: O(n log n)
    vector<int> v = {5, 2, 8, 1, 3};

    sort(v.begin(), v.end());


    // 3. SORT A PARTICULAR PART OF AN ARRAY
    // a+2 points to index 2.
    // a+4 points just after index 3.
    // The ending position is excluded.
    // Only elements at index 2 and 3 are sorted.
    sort(a + 2, a + 4);


    // 4. SORT IN DESCENDING ORDER
    // greater<int>() changes the sorting order.
    // Larger elements come before smaller elements.
    // Time Complexity: O(n log n)
    sort(a, a + n, greater<int>());


    // 5. SORT PAIRS USING A CUSTOM COMPARATOR
    // comp is the function defined above.
    // It tells sort() how to arrange the pairs.
    //
    // First: sort according to the second element
    // in ascending order.
    //
    // If second elements are equal:
    // sort according to the first element
    // in descending order.
    //
    // Time Complexity: O(n log n)

    pair<int, int> arr[] = {
        {1, 2},
        {2, 1},
        {4, 1}
    };

    sort(arr, arr + 3, comp);

    // Final order:
    // {4, 1}, {2, 1}, {1, 2}

    // Print the sorted pairs
    for (auto it : arr) {
        cout << "{" << it.first << ", "
             << it.second << "} ";
    }
}

int main() {
    explainExtra();
    return 0;
}
