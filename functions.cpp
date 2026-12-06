#include <iostream>
using namespace std;
void printName(){
    cout<<"animesh";}
void printAge(int age){ //parameterised 
    cout<<"number is "<<age;
}    
    //performs smth for u
    //used to modularise ur code
    //increase readibility
    //same code multiple times
    //void -> which does not return anything 
    //return 
    //parameterised
    // non parameterised 
    int main(){
        printName();
        int age;
        cin>>age;
        printAge(age);
        return 0; 
    }

