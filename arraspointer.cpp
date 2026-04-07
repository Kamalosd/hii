#include <bits/stdc++.h>
using namespace std;

void process(int *arr,int n){
        for(int i=0;i<n;i++){


            cout<<*(arr+i)<<"\n";
        }
}

int main(){
    int arr[3]={6,8,5};
    process(arr,3);//arr nm ar size pas.arr r nm r modhe oth indx r address ache

}
//call by reference usinpointr
   