#include<iostream>
using namespace std;
// if u want to store 2 integers 1 and 3 we have to store it into a pair 
void explainPair(){
    pair<int,int>p={1,3};
    cout<<p.first<<" "<<p.second<<" ";
    // for 3 variables - 1 in 1 and 2 in 1 
    pair<int,pair<int,int>>q ={1,{3,4}};
    cout<< q.first<<" "<< q.second.second<<" "<< q.second.first<<" ";
    // declaring array in form of pair
    pair<int,int> arr[]={{1,2},{2,5},{5,1}};
    cout<<arr[1].second;
}
int main(){
    explainPair();
    return 0;
}