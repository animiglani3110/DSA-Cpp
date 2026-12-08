
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

void explainPQ() {

    // Maximum Heap (default priority queue)
    priority_queue<int> pq;

    pq.push(5);       // {5}           O(log n)
    pq.push(2);       // {5, 2}        O(log n)
    pq.push(8);       // {8, 5, 2}     O(log n)
    pq.emplace(10);   // {10, 8, 5, 2} O(log n)

    cout << pq.top() << endl;  // Prints 10  O(1)

    pq.pop();                  // Removes 10 O(log n)

    cout << pq.top() << endl;  // Prints 8   O(1)

    // Size, swap, empty functions same as other containers

    cout << pq.size() << endl;  // Prints 3  O(1)

    cout << pq.empty() << endl; // Prints 0  O(1)


    // Minimum Heap
    priority_queue<int, vector<int>, greater<int>> pq2;

    pq2.push(5);       // {5}           O(log n)
    pq2.push(2);       // {2, 5}        O(log n)
    pq2.push(8);       // {2, 5, 8}     O(log n)
    pq2.emplace(10);   // {2, 5, 8, 10} O(log n)

    cout << pq2.top() << endl;  // Prints 2 O(1)
}

int main() {
    explainPQ();
    return 0;
}
