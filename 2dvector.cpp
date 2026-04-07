
// 2d vector
#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<vector<int>>vec={{4,8,7},{7,5,8,4}};
    // for(int i=0;i<3;i++){
    //     for(int j=0;j<3;j++){
    //         cout<<vec[i][j];
    //     }
    //     cout<<endl;
    // }
    // cout<<vec[0][0];
            
    for(int i=0;i<vec.size();i++){
        for(int j=0;j<vec[i].size();j++){
            cout<<vec[i][j];
        }
        cout<<endl;
    }
}