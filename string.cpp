#include<iostream>
using namespace std;
int main(){
    string s = "striver";
    int length=s.size();
    s[length-1]='z';
    cout<< s[length-1];
    return 0;
}