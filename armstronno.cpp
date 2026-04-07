#include<bits/stdc++.h>
using namespace std;

bool isArmstrong(int n){
    int copy=n;
    int sumofcubes=0;
    while (n!=0){
 int dig=n%10;
 sumofcubes+=dig*dig*dig;
 n=n/10;
    }
    return sumofcubes==copy;

}
int main(){
 int n=153;
 
        if(isArmstrong(n)){
            cout<<"Armstrong no"<<endl;
        }
        else{
        cout<<"not Armstrong no"<<endl;
        }
       

    }

