#include<bits/stdc++.h>
using namespace std;

int larstelement(vector<int> arr,int n){

    int larst=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>larst){
            larst=arr[i];
        }
    }
    return larst;
}

int main(){
    int num;
    cout<<"entr no";

  cin>>num;

  vector<int> arr(num);
  for (int i = 0; i < num; i++) {
    cin >> arr[i];
}
 
  cout<<"larstelement "<<larstelement(arr,num);
    

}