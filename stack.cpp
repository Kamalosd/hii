#include<bits/stdc++.h>
using namespace std;
int main()
{
    stack<int>s ;
    s.push(4);
    s.push(7);
    s.pop();
    s.push(8);
    s.push(0);
    s.push(5);
    // cout<<s.top()<<endl;

    // while(!s.empty()){
    //     cout<<s.top()<<endl;
    //     s.pop();
    // }
    stack<int>s1 ;
    s1.swap(s);
cout<<s.size()<<endl;
cout<<s1.size()<<endl;
        return 0;
    }