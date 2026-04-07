
//wild pointr
// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//  int *ptr;//only declare
//  cout<<ptr<<" "<<*ptr;
// }

//null pontr
// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     int *p='\0';//null charactr r ascii val 0
//  int *ptr=NULL;//only declare
//  cout<<ptr<<endl;
//  cout<<p;
//  cout<<*ptr;
// }

//daninpointr
// #include <bits/stdc++.h>
// using namespace std;
// int main(){
   
//  int *ptr=NULL;
//  {
//     int x=1;
//     ptr=&x;
//  }//only declare
//  cout<<ptr<<endl;//amn val print krbe jeta exist kre na
// //  cout<<x<<endl; x block r bairre accessable na
// }


//void pointr or generic pointr:cant be deference but typecast krte pri
#include <bits/stdc++.h>
using namespace std;
int main(){
float f=77.0;
int x=99;
 void *ptr=&x;
 ptr =&x;
 int *integerPointer=(int *)ptr;//typecast krlm int pointr a ..void point r val int pointr r modhe rakte prbo na 
 cout<<*integerPointer;
//  cout<<*ptr; // cant be deference


}
   