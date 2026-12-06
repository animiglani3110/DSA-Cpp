#include<iostream>
using namespace std;
//pass by value
void dosomething(int sum){
    int num;
    cout<<num<<endl;
    num+=5;
    cout<<num<<endl;
    num=+5;
    cout<<num<<endl;
}
int main (){
    int num=10;
    int sum;
    dosomething(num);
    cout<<sum<<endl;
    return 0;
}