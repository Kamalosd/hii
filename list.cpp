#include<bits/stdc++.h>
using namespace std;
int main()
{
    list<int>l= {3,1,5,6,7,0};
    l.push_back(4);
    l.push_front(4);
    l.emplace_back(4);
    for(int i:l){
        cout<<i <<endl;
        }
        // cout<<l[2]<<" ";
        auto it = l.begin();
        advance(it, 2);  // Move the iterator to the 3rd element (index 2)
        cout << *it << " ";
        return 0;
    }