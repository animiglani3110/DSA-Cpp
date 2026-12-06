/*
****
****
****
****
*/
/*
1)for the outer loop , count the no.of lines 
2)for the inner loop , fous on columns and connect them
somehow to the rows
3)print them inside the inner for loop 
4)observe symmetry 
*/
// outer loop - 4 lines - 4times 
// outer - for(i=0;i<4;i++)
// inner loop - 4 * so 0th row - 4 * 1- 4 *....
//inner for(j=0;j<4;j++)
//then print * in inner for loop 
#include<iostream>
using namespace std;
int main(){
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
        cout<<"*";}
        cout<<endl;
    }
  
    return 0;
}