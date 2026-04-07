#include<bits/stdc++.h>
using namespace std;
int main(){

    
// int arr[5]={6,8,3,2,1};
// sort(arr,arr+5);
// for(auto val:arr){

//     cout<<val;
// }
// }
// //sortin
// vector<int>v={6,8,3,2,1};
// cout<<*(min_element(v.begin(),v.end()))<<endl;
// cout<<*(max_element(v.begin(),v.end()));


// sort(v.begin(),v.end());
// for(auto val:v){

//     cout<<val;
// }}
//desendinordr a sort krar jonno strt end r sathr comparator pass kri .ata akta function jeta comparison r loc bolr dei
// vector<int>v={6,8,3,2,1};
// sort(v.begin(),v.end(),greater<int>());
// for(auto val:v){

//     cout<<val;
// }}


//by default pair r fst parameter r uopr vitti kre sort hoi ascendinordr a

vector<pair<int,int>>v={{6,8},{3,2},{1,6}};
sort(v.begin(),v.end());
for(auto p:v){

    cout<<p.first<< " "<<p.second <<endl;;
}
cout<<endl;
}

//reverse
// vector<int>v={1,2,3,4,5};
// // reverse(v.begin(),v.end());
// reverse(v.begin()+1,v.begin()+3);//nirdisto ran r modhe sort krte hbe
// for(auto p:v){

//     cout<<p <<endl;;
// }

//swap
// int a=5,b=2;
// swap(a,b);

// cout<<a;
