#include<bits/stdc++.h>
using namespace std;
void sumoflastdit(int x){
 int sum=0;
 while(x>0){
    int lastdigit=x%10;
    sum=sum+lastdigit;
    x=x/10;
    
 }
 cout<<"sum is "<<sum;

}
int main(){
    int n;
    cin>>n;
    sumoflastdit(n);
}