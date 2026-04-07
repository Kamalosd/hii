// #include<bits/stdc++.h>//linear search on 2d array
// using namespace std;
// //cpp a matrix func a pass krte hole roW no skip krleo column define krtei hbe,key mne jeta search krbo
// bool linerasearch(int mat[3][3],int ros,int cols,int key){
  
//    for(int i=0;i<ros;i++){
//     for(int j=0;j<cols;i++){
//  if(mat[i][j]==key){
//     return true;
//  }
//     }
//    }
//    return false;
// }
// int main()
// {
// int matrix[3][3]={{2,5,4},{3,7,8},{8,0,9}};
// int row=3;
// int col=3;
//     cout<<linerasearch(matrix,row,col,9)<<endl;

//     return 0;
// }



// max roW sum(sei roeW return jar sum bsi)

// #include<bits/stdc++.h>
// using namespace std;
// //cpp a matrix func a pass krte hole roW no skip krleo column define krtei hbe,key mne jeta search krbo
// int  getMaxSum(int mat[3][3],int ros,int cols){
//    int maxroWsum=INT_MIN;
//    for(int i=0;i<ros;i++){
//       int roWsumI=0;
//     for(int j=0;j<cols;j++){
//        roWsumI += mat[i][j];
//     }
//     maxroWsum=max(maxroWsum,roWsumI);
//    }
//    return maxroWsum;
// }
// int main()
// {
// int matrix[3][3]={{2,19,4},{3,7,8},{8,0,9}};
// int row=3;
// int col=3;
//     cout<< getMaxSum(matrix,row,col)<<endl;
//     return 0;
// }



//dianal sum(pd+secondary dianal)
#include<bits/stdc++.h>
using namespace std;
//cpp a matrix func a pass krte hole roW no skip krleo column define krtei hbe,key mne jeta search krbo
// int  getMaxSum(int mat[3][3],int n){
//    int dianalsum=0;
//    for(int i=0;i<n;i++){
//     for(int j=0;j<n;j++){
// if(i==j){
//       dianalsum += mat[i][j];
//     }
//     else if(j==n-i-1){
//       dianalsum += mat[i][j];
//     }
//    }
//    return dianalsum;
// }}


int  getMaxSum(int mat[3][3],int n){
   int dianalsum=0;
   for(int i=0;i<n;i++){
      dianalsum += mat[i][i];
    if(i !=n-i-1){
      dianalsum += mat[i][n-i-1];
    }
   }
   return dianalsum;
}
int main()
{
int matrix[3][3]={{2,19,4},{3,7,8},{8,0,9}};
int n=3;

    cout<< getMaxSum(matrix,n)<<endl;
    return 0;
}