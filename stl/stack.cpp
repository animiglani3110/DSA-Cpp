
#include <iostream>
#include <stack>
using namespace std;

void explainStack() {

    stack<int> st;

    st.push(1);       // {1}                 O(1)
    st.push(2);       // {2, 1}              O(1)
    st.push(3);       // {3, 2, 1}           O(1)
    st.push(3);       // {3, 3, 2, 1}        O(1)
    st.emplace(5);    // {5, 3, 3, 2, 1}     O(1)

    cout << st.top() << endl;  // Prints 5   O(1)

    // st[2] is invalid in stack

    st.pop();         // {3, 3, 2, 1}        O(1)

    cout << st.top() << endl;  // Prints 3   O(1)

    cout << st.size() << endl; // Prints 4   O(1)

    cout << st.empty() << endl; // Prints 0  O(1)

    stack<int> st1, st2;

    st1.push(10);
    st1.push(20);

    st2.push(30);
    st2.push(40);

    st1.swap(st2);    // Swaps both stacks  O(1)
}

int main() {
    explainStack();
    return 0;
}
