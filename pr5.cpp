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
    for(int i=0;i<n;i++)
    {
    	if(i==n-1)
    	{
    		cout<<"0";
    		break;
		}
		else
		{

        sum=v[i]+v[i+1];
        cout<<sum<<" "; 
       }
    }
    
    return 0;
}