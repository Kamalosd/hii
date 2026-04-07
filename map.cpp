#include<bits/stdc++.h>
using namespace std;
int main()
{
//   map<string,int>m;
//   m["tv"]=100;
//   m["laptop"]=100;
//   m["tablet"]=100;
//   m["watch"]=100;
//   cout<<m["tv"]<<endl;
//   m.erase("tv");
//   cout<<m["tv"]<<endl;

//  for(auto p:m){// pair type data tai p
//     cout<<p.first<<" "<<p.second<<endl;
//  }}
// jodi map use krtm akbar e print hoto hii ta




//multimap
// multimap<string,int>m;
// m.emplace("hii",177);
// m.emplace("hii",177);
// m.emplace("hii",197);
// m.emplace("hii",177);

// m.erase(m.find("hii"));//m.erase krle puro map khali hbe .fst ele jodi del krte chai find r modhe iteratoe passkrbo
// for(auto p:m){
//    cout<<p.first<<" "<<p.second<<endl;
   
//  }
  
 //unorder map
 unordered_map<string,int>m;
m.emplace("hii",107);
m.emplace("oii",177);
m.emplace("yui",197);
m.emplace("kii",187);

for(auto p:m){
   cout<<p.first<<" "<<p.second<<endl;
   
 }
}