#include<bits/stdc++.h>
using namespace std;
int main()
{

    int num[]={1,2,3,4,5};
    int size=5;
    int larst=INT_MIN;
    int smallest=INT_MAX;
    for(int i=0;i<size;i++){
        larst=min(num[i],  larst );
       
        smallest=max(num[i], smallest);
    }
    
   
        cout<<   smallest<<endl ;
        cout<<   larst<<endl ;
        return 0;
}

