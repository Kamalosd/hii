#include<bits/stdc++.h>
using namespace std;
int main(){
// {
//     int a[2][4]={{1,4,3,5},
//                  {1,4,3,5}};
// for(int j=0;j<4;j++){
//     for(int i=0;i<2;i++)
//         {
//           cout<<a[i][j]<<" ";
//         }
    
//     cout<<endl; }}}
    // }

int a[2][4];
cout<<"enter no ";
for(int i=0;i<2;i++){
        for(int j=0;j<4;j++)
        {
          cin>>a[i][j];
        }
}

    for(int i=0;i<2;i++){
        for(int j=0;j<4;j++)
        {
          cout<<a[i][j]<<" ";
        }
        cout<<endl;
}
}