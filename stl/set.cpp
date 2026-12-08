
#include <iostream>
#include <set>
using namespace std;

void explainSet() {

    // SET:
    // 1. Stores only UNIQUE elements (no duplicates).
    // 2. Stores elements in SORTED / ASCENDING order by default.
    // 3. Insertion, deletion and searching take O(log n).
    // 4. Implemented internally using a balanced BST.

    set<int> st;

    st.insert(1);    // {1}
    st.emplace(2);   // {1, 2}
    st.insert(2);    // {1, 2} -> duplicate ignored
    st.insert(4);    // {1, 2, 4}
    st.insert(3);    // {1, 2, 3, 4}

    // Functionality of insert in vector can be used here also,
    // but set maintains sorted order and uniqueness automatically.

    // begin(), end(), rbegin(), rend(), size(),
    // empty() and swap() are same as other containers.

    // Searching
    auto it = st.find(3);  // Returns iterator to 3
                           // O(log n)

    auto it2 = st.find(6); // Returns st.end() if not found
                            // O(log n)

    // Erasing by value
    st.erase(4);  // Erases 4
                  // O(log n)

    // Count
    int cnt = st.count(1);  // Returns 1 if present, else 0
                            // O(log n)

    // Erasing using iterator
    auto it3 = st.find(3);
    st.erase(it3);  // Erases 3
                    // O(1) amortized

    // Lower bound and upper bound
    // lower_bound(x): first element >= x
    // upper_bound(x): first element > x
    // Both take O(log n)
}

int main() {
    explainSet();
    return 0;
}
