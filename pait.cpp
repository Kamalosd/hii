#include<bits/stdc++.h>
using namespace std;
int main()
{
    // pair<int,int>p {3,0};
    // for(int i:p){
    //     cout<<i <<endl;
    //     }
    // cout<<p.first<<endl;
    // cout<<p.second;

    // pair<int,pair<int,int>>p= {3,{0,7}};
   
    // cout<<p.first<<endl;
    // cout<<p.second.second;
//vector of pair
    vector<pair<int,int>>vec= {{3,4},{0,7}};
    vec.push_back({7,9});
    vec.emplace_back(7,9);
    for( pair<int,int> p:vec){
        cout<<p.first <<" "<<p.second<<endl;
        }

        return 0;
    }