#include<bits/stdc++.h>
using namespace std;
//class ceation

//encapsulation atai: data hindina help kre(imp or sensitive info k hide krte help kre otake pvt acces  modifier kre dbo)
class teacher{
//property/attribute
private:
float salary;

public:

//teacher class..all teacher nm a set kre debo
//non parameterize constructor
teacher(){
    dept="cs";
}
// teacher(){//no return type function this
// cout<<"i ma constructor"<<endl;}
string name;
string  dept;
string sub;

//method/member func (bola hoi karon function ta class ar member)
//ata kata strinnei purono dept val k chanr kre dei
void chandept(string newdept){
    dept=newdept;
}
 

//setter ; pvt valk set krar kaj
void setSalary(float s)
{
    salary=s;
}
//tter func: salary k ai 2 to public func r sahaje access krte pri
  float getSalary(){
    return salary;
}
};

//object creation
int main(){
teacher t1;//constructor call automatically

t1.name="kamal";
t1.dept="it";
t1.sub="math";
t1.setSalary(444.30);
cout<<t1.name<<endl;
cout<< t1.getSalary();
cout<<t1.dept<<endl;
}






