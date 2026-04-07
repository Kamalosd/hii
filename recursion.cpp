//factorial 

// #include<bits/stdc++.h>
// using namespace std;
// int fact(int n){
//     if(n==1){
//         return 1;
//     }
//     else{
//         return n*fact(n-1);
//     }
// }

// int main(){
// int res=fact(5);
// cout<<res;

// }

//fibo

// #include<bits/stdc++.h>
// using namespace std;
// int fibo(int n){
//     if(n==0 or n==1)return n;
//         return fibo(n-1)+fibo(n-2);
    
// }

// int main(){
// int res=fibo(3);
// cout<<res;

// }

//sum of ditgit
// #include<bits/stdc++.h>
// using namespace std;
// int sod(int n){
//     if(n>=0 and n<=9)return n;
//         return sod(n/10)+(n%10); 
// }

// int main(){
// int res=sod(1234);
// cout<<res;

// }


// #include<bits/stdc++.h>
// using namespace std;

// int main(){
// int p=2;
// int q=3;
// for(int i=0;i<=q;i++){
//     p=p*q;
// }
// cout<<p;

// }



// p^q iterative method

// #include <iostream>
// #include <cmath>  // Include cmath library to use the pow() function

// using namespace std;

// int main() {
//     double base = 2;
//     double exponent = 4;

//     // Using the pow() function to calculate 2^4
//     double result = pow(base, exponent);

//     // Display the result
//     cout << "2^4 = " << result << endl;

//     return 0;
// }




// #include <iostream>
// using namespace std;

// int main() {
//     int base = 2;
//     int exponent = 4;
//     int result = 1;  // Start with 1 because any number to the power of 0 is 1.

//     // Loop to calculate base^exponent
//     for (int i = 1; i <= exponent; i++) {
//         result *= base;  // Multiply result by base in each iteration
//     }

//     // Display the result
//     cout << "2^4 = " << result << endl;

//     return 0;
// }


//recursiom p^q
#include<bits/stdc++.h>
using namespace std;
int f(int p,int q){
    if(q==0 )return 1;
        return p*f(p,q-1);
    
}

int main(){
int res=f(3,4);
cout<<res;

}