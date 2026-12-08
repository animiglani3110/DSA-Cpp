
#include <iostream>
#include <unordered_set>
using namespace std;

void explainUnorderedSet() {

    // UNORDERED SET:
    // 1. Stores only UNIQUE elements (no duplicates).
    // 2. Does NOT store elements in any particular order.
    // 3. Uses hashing internally.
    // 4. Does not support lower_bound() and upper_bound().
    // 5. All other functions are similar to set.
    // 6. Average time complexity is better than set in most cases.
    // 7. Average insertion, deletion and search: O(1).
    // 8. Worst case: O(n), when many hash collisions occur.

    unordered_set<int> st;

    st.insert(1);
    st.insert(2);
    st.insert(2);  // Duplicate ignored
    st.insert(4);
    st.insert(3);

    // Elements are not stored in sorted order
    for (auto it : st) {
        cout << it << " ";
    }

    cout << endl;

    // Searching
    auto it = st.find(3);

    if (it != st.end()) {
        cout << "Element found: " << *it << endl;
    }

    // Count
    cout << st.count(2) << endl;  // 1

    // Erasing
    st.erase(4);

    // Size
    cout << st.size() << endl;

    // Empty
    cout << st.empty() << endl;
}

int main() {
    explainUnorderedSet();
    return 0;
}
