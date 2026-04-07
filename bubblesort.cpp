// #include<bits/stdc++.h>
// using namespace std;

// void bubble_sort(int arr[],int n){
  
//     for(int i=0;i<n-1;i++) {
  
//       for(int j=0;j<n-i-1;j++) {
//         if(arr[j]>arr[j+1]){
//             int temp=arr[j];
//             arr[j]=arr[j+1];
//             arr[j+1]=temp;
//         }

//       }
      
//     }
// }

// int main(){

//     int n;
//     cout<<"entr no";
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++) 
//     cin>>arr[i];
//     bubble_sort(arr,n);
//     cout<<"sorted array are ";
//     for(int i=0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }
// }




#include<bits/stdc++.h>
using namespace std;

void bubble_sort(int arr[],int n){
  
    for(int i=0;i<n-1;i++) {
  int didsWap=0;
      for(int j=0;j<n-i-1;j++) {
        if(arr[j]>arr[j+1]){
            int temp=arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=temp;
            didsWap=1;
        }

      }
      if(didsWap==0){
        break;
      }
      cout<<"run\n";
    }
}

int main(){

    int n;
    cout<<"entr no";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++) 
    cin>>arr[i];
    bubble_sort(arr,n);
    cout<<"sorted array are ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}