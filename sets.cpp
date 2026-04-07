#include<bits/stdc++.h>
using namespace std;
int main(){

// set<int>s;
// s.insert(5);
// s.insert(6);
// s.insert(4);
// s.insert(2);
// s.insert(1);//jodi lower bound a kono val di sei val present na takle tar thik oporer val [rint hbe]
// //jodi 7 r teke boro val exist na kre thn 0 print hbe 
// cout<<"lower bound "<<*(s.lower_bound(3))<<endl;
// cout<<"lower bound "<<*(s.upper_bound(3))<<endl;

//multiset duplicat o ptin hbe set a na and sorted
// multiset<int>s;
// s.insert(6);
// s.insert(4);
// s.insert(4);
// for(auto p:s){
//     cout<<p;
// }


unordered_set<int>s;//unique val pbo but lower ,uppr bound exist kre na jehetu sorted na
s.insert(6);
s.insert(4);
s.insert(1);
s.insert(4);
s.insert(7);
s.insert(3);
s.insert(4);
for(auto p:s){
    cout<<p;
}

}