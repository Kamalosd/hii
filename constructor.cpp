#include<bits/stdc++.h>
using namespace std;
//class ceation
//encapsulation atai: data hindina help kre(imp or sensitive info k hide krte help kre otake pvt acces  modifier kre dbo)
class teacher{
//property/attribut
//akta class r undr a multiple constructor takte pre
teacher(){
dept="ee";
}
public:
teacher(string n,string d,string s,float sal){
    name=n;
    dept =d;
    sub=s;
    salary=sal;
}

string name;
string  dept;
string sub;
float salary;
//tter func: salary k ai 2 to public func r sahaje access krte pri
  void getInfo(){
    cout<< "nm "<<name<<endl;
    cout<< "sub "<<sub<<endl;
    cout<< "dept"<<dept<<endl;
    
}
};

//object creation
int main(){
teacher t1("kam","cs","cpp",23444.9);
t1.getInfo();

}






