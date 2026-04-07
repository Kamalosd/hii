// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     char a[]={'a','b','c','\0'};
//     // char aa[]="clg"//strinliteral mne jar val chn hbe na
//     cout<<a<<endl;
//     cout<<a[3]<<endl;
//     cout<<strlen(a)<<endl;//cpp arr nm const pointr
//     return 0;
// }


// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     char str[5];//jodi 5 size r input di thn rba char lo print hbe
//     // char aa[]="clg"//strinliteral mne jar val chn hbe na
//     cin.getline(str,5);//cin dia data ip nile jodi maje space di tar porer strinlo remove kre dei
//     cout<<str<<endl;
   
//     for(char ch:str){
//         cout<<ch;
//     }
//     return 0;
// }



// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     char str[]="apna ls";//jodi 5 size r input di thn rba char lo print hbe
//     int len=0;
    
   
//     for(int i=0;str[i]!='\0';i++){

//         len++;
//     }
//     cout<<len<<endl;
//     return 0;
// }


// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     string str="apna ls ";
//     string a="cls";//string dynamic char arr static
//     string s=str+a;//2 str add
//     cout<<s<<endl;
//     cout<<(str==a)<<endl;//bec fakse 2 str compaee
//     cout<<s<<endl;
//     cout<<str.length()<<endl;
//    str="jndjehdeu";
//   //  char a[]="dcjdjn";
//   //  a="hdudh"; not posible
  
//     cout<<str<<endl;
//     return 0;
// }


// //strinG input
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     string str;
//     getline(cin,str);
//   for(int i=0;i<str.length();i++){
//     cout<<str[i]<<"";}
//   }


//strinG revere usinchar araray
#include<bits/stdc++.h>
using namespace std;
int main(){
 //char arr r teke onk bettr cpp string
  string str="hello";
  // reverse(str.begin(),str.end());
  // cout<<str<<" ";}
  int n=str.length();

    int st=0;
    int end=n-1;
  while(st<end){
swap(str[st],str[end]);
st++;
end--;
  }
  cout<<str<<" ";}
