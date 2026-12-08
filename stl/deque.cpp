
#include <iostream>
#include <deque>
using namespace std;

void explainDeque() {

    deque<int> dq;

    dq.push_back(1);       // {1}
    dq.emplace_back(2);   // {1, 2}

    dq.push_front(4);     // {4, 1, 2}
    dq.emplace_front(3);  // {3, 4, 1, 2}

    // Deletion
    dq.pop_back();        // {3, 4, 1}
    dq.pop_front();       // {4, 1}

    // Accessing elements
    dq.back();            // Last element
    dq.front();           // First element

    // Rest functions same as vector
    // begin, end, rbegin, rend, clear, insert, size, swap
}

int main() {
    explainDeque();
    return 0;
}
