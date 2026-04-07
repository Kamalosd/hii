#include<bits/stdc++.h>
using namespace std;
int main()
{

    vector<int>vec1 ={1,2,3,4,5,6,77,8,9,0};
    // vector<int>vec2(vec1);
    // for(char i:vec2){
    //     cout<<i <<endl;
    //     }


    // vec1.erase(vec1.begin());


    // vec1.erase(vec1.begin()+2);
    // vec1.erase(vec1.begin()+1, vec1.begin()+3 );
    // for(int i:vec1){
    //     cout<<i <<endl;
    //     }}

    // vec1.insert(vec1.begin()+1, 'u' );
    // for(int i:vec1){
    //     cout<<i <<endl;
    //     }}

// vec1.clear();
// cout<<vec1.size()<<endl;
// cout<<vec1.capacity()<<endl;
// cout<<"is empty"<<vec1.empty();
// return 0;
// }


// cout<<*(vec1.begin());


// cout<<*(vec1.end());
// }
vector<int>:: iterator it;

// for(it=vec1.begin();it!=vec1.end();it++){
//     cout<<*(it) <<endl;
//     }}

for(auto it=vec1.rbegin();it !=vec1.rend();it++){
    cout<<*(it) <<endl;
    }
return 0;
}

