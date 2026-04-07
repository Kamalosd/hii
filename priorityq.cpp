#include<bits/stdc++.h>
using namespace std;
int main()
{
//    priority_queue<int>q ;
//     q.push(4);
//     q.push(7);

//     q.push(6);
   


//     while(!q.empty()){
//         cout<<q.top()<<endl;
//         q.pop();
//     }
//     stack<int>s1 ;
//     s1.swap(s);
// cout<<s.size()<<endl;
// cout<<s1.size()<<endl;

// smaller prio ele print hbe
priority_queue<int,vector<int>,greater<int>>q ;
    q.push(4);
    q.push(7);

    q.push(6);
   


    while(!q.empty()){
        cout<<q.top()<<endl;
        q.pop();
    }
        return 0;
    }