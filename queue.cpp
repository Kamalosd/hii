#include<bits/stdc++.h>
using namespace std;
int main()
{
    queue<int>q ;
    q.push(4);
    q.push(7);

    q.push(8);
   
    cout<<q.front()<<endl;

    while(!q.empty()){
        cout<<q.front()<<endl;
        q.pop();
    }
//     stack<int>s1 ;
//     s1.swap(s);
// cout<<s.size()<<endl;
// cout<<s1.size()<<endl;
        return 0;
    }