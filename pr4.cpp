#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,sum;
    cout<<"Enter a number: ";
    cin>>n;
    vector<int>v(n);
    cout<<"Enter the numbers:";
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
    }
    for(int i=n-1;i>=0;i--)
    {
    	cout<<v[i]<<" ";
    }
    
    return 0;
}