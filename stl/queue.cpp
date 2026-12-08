
#include <iostream>
#include <queue>
using namespace std;

void explainQueue() {

    queue<int> q;

    q.push(1);       // {1}             O(1)
    q.push(2);       // {1, 2}          O(1)
    q.emplace(4);    // {1, 2, 4}       O(1)

    q.back() += 5;   // Last element becomes 9

    cout << q.back() << endl;  // Prints 9   O(1)

    // Queue: {1, 2, 9}

    cout << q.front() << endl; // Prints 1   O(1)

    q.pop();        // {2, 9}           O(1)

    cout << q.front() << endl; // Prints 2   O(1)

    // Size, swap, empty same as stack

    cout << q.size() << endl;  // Prints 2   O(1)

    cout << q.empty() << endl; // Prints 0   O(1)

    queue<int> q1, q2;

    q1.push(10);
    q1.push(20);

    q2.push(30);
    q2.push(40);

    q1.swap(q2);    // Swaps both queues  O(1)
}

int main() {
    explainQueue();
    return 0;
}
