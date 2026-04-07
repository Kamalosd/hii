#include<bits/stdc++.h>//sumof n natural no
using namespace std;

int sumnum(int a){
   int  sum=0;
   for(int i=0;i<a;i++){
    sum=sum+i;

   }
   return sum;
}
int main()
{
   
    cout<<sumnum(4)<<endl;
    return 0;
}