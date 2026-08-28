// //print fst n square natural no usin func
// #include<bits\stdc++.h>
// using namespace std;
// int square (int x){
//     return x*x;
// }
// int main(){
//     int c;
//     cout<<"entr no";
//     cin>>c;
// for(int i=1;i<=c;i++){
//  cout<<square(i)<<endl;
// }
// }


//ven ran all odd no print
// #include<bits\stdc++.h>
// using namespace std;
// bool isOdd (int num){
//     if(num%2==0){
//         return false;
//     }
//     else{
//         return true;
//     }
// }
//     int main(){
//         for(int i=1;i<=10;i++){
//             if(isOdd(i))
//             cout<<i<<' ';
//         }
//     }



// //area ,poridi aclculate circle
// #include<bits\stdc++.h>
// using namespace std;
// double circumference(int r){
//     return 2*3.14*r;
// }
// double area(int r){
//     return 3.14*r*r;
// }
// int main(){
//     int r=3;
//     cout<<circumference(r)<<' '<<area(r);
// }

//vote 

// #include<bits\stdc++.h>
// using namespace std;
// bool checkEligible( int age){
//     if(age>=18){
//         return true;
//     }
//     else{
//         return false;
//     }
// }
// int main(){
//     int a;
//     cout<<"entr age";
//     cin>>a;
//     if(checkEligible(a)){
//         cout<<"vote eligible";
//     }
//     else{
//         cout<<"vote not eligible";
//     }
// }


//prime given range
// #include<bits\stdc++.h>
// using namespace std;
// bool isPrime(int num){
//     for(int i=2;i<=(num-1);i++){
//         if(num%i==0){
//             return false;
//         }
//     }
//     return true;
// }
// int main(){
//     int a=2,b=11;
//     for(int i=a;i<=b;i++)
//     {
//         if (isPrime(i)){
//            cout<<i<<" ";
//         }
//     }}


// //function scope
#include<bits\stdc++.h>
using namespace std;

int a=4;
void fun(){
    cout<<a;
}
int main(){
    int p=8;
    int a=6;
    {
        int p=7,q=9;
    } //block r modhei ai avriable accessable
    cout<<p<<endl;
    cout<<a;//jodi variable func r local scope r modhe paoa jai so Gobal var use kebo na..local scope bsi prio.jodi local scope a variable ta na take thn Gobal use kebo pbe

}

//pass by refereb=nce
// #include<bits\stdc++.h>
// using namespace std;
// void swap(int &x,int &y){
//     int t=x;
//     x=y;
//     y=t;

// }
// void fun(int *z){
//     cout<<*z<<" ";
// }
// int main(){
//     int x=8;
//     int c=9;
//     int &y=x;
//     swap(x,c);//swap func by reference kaj krc
//     cout<<x <<" "<<c<<" ";
//     int z=6;
//     fun(&z);

// }

//default parametr
#include<bits\stdc++.h>
using namespace std;
// void fun(int z,int x=9,int r){
//     cout<<z<<" "<<x;
// }

// void fun(int z,int x=9){
//     cout<<z<<" "<<x;
// }
// int main(){
//     fun(7);

// }

void fun(int z,int x=9){
    cout<<z<<" "<<x;
}
int main(){
    fun(44,0);

}