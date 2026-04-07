// #include <bits/stdc++.h>
// using namespace std;
// void swap(int *a, int *b){

//     int temp=*a;
//     *a=*b;
//     *b=temp;
// }
// int main(){
//     //call by reference
// int a=66;
// int b=88;
// int *p1=&a;
// int *p2=&b;
// swap(p1,p2);
// cout<<a<<" "<<b;

// }



//pointer arithmetic
// #include <bits/stdc++.h>
// using namespace std;
// int main(){

//     int x=4;
//     int *ptr=&x;
//     cout<<sizeof(x)<<endl ;
//     cout<<ptr<<" "<<(ptr+1)<<' '<<(ptr-1);//variable r je type tar size r 

// }



#include <bits/stdc++.h>
using namespace std;
int main(){
int arr[3]={4,8,9};
int *ptr=&arr[0];
cout<<arr<<"\n";//arr r nm actualy a pointr base address ar nirdes kre(this pointr as artihmetic)
cout<<ptr<<"\n";
cout<<*ptr<<"\n";
cout<<*arr<<"\n";
cout<<*arr+1<<"\n";
cout<<*arr+2<<"\n";
cout<<*(arr+2)<<"\n";

for(int i=0;i<3;i++){
    cout<<*(arr+i); //ele print using pointr
}
cout<<endl;

cout<<++ *ptr<<"\n";
cout<<* ++ptr<<"\n";

cout<<arr[0]<<" "<< arr[1]<<"\n";
}