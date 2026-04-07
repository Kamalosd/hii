#include<bits/stdc++.h>
using namespace std;
int main()
{
    // vector<int>vec (3,0);
    // for(int i:vec){
    //     cout<<i <<endl;
    //     }
   
    // vector<int>vec ={'a','b','c'};
    // cout<<"size=" <<vec.size()<<endl;
    // for(char i:vec){
    //     cout<<i <<endl;
    //     }
   

    vector<int>vec ;
    
        cout<<"size=" <<vec.size()<<endl;
        vec.push_back(21);
        vec.push_back(20);
        vec.push_back(22);
        vec.push_back(22);
        vec.push_back(22);
        vec.emplace_back(27);

        cout<<"size pushback=" <<vec.size()<<endl;
        cout<<vec.size()<<endl;
        cout<<vec.capacity()<<endl;
        vec.pop_back();
        cout<<vec.front()<<endl;
        cout<<vec.back()<<endl;
        cout<<vec.at(1)<<endl;
        for(int i:vec){
            cout<<i <<endl;
            }
            return 0;
        
   
}