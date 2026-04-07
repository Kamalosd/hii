#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout<<"Enter a number:";
    cin>>n;
    vector<int>v(n);
    cout<<"Enter all the numbers";
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
    
    }
    for(int i=0;i<=n/2;i++)
    {
       cout<<v[i]*v[n-i-1]<<" ";
    }
    return 0;
}