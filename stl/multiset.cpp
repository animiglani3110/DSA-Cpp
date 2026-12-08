#include<iostream>
#include<set>
using namespace std;
void explainMultiset(){
    //everything is same as set 
    //only stores duplicate elements also
    multiset<int>ms;
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);
    
    ms.erase(1);//all 1s erased 

    ms.erase(ms.find(1)); //only single delted 
    
}
