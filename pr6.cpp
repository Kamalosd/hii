#include<bits/stdc++.h>
using namespace std;
int main()
{

    int arr[]={1,2,3,4,5};
   
    vector<pair<int,int>>obj;
    for(int i=0;i<5;i++){
    obj.push_back({i,arr[i]});
    }
    
    for(int i=0;i<5;i++){
        pair<int,int>a=obj[i];
        cout<<a.first<<" "<<a.second ;

        return 0;
}
}
