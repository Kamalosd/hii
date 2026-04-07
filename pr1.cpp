#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    vector<int>v(n);
    cout<<"Enter the numbers:";
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
    }
    for(int i=0;i<n;i++)
    {
        if(v[i]%2==0)
        {
         cout<<"1 ";
        }
         else
        {
         cout<<"0 ";
        }
    }

    return 0;
}