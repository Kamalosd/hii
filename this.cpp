#include<bits/stdc++.h>
using namespace std;
class teacher{
    public:
     string name;
     string dept;
     string  sub;
   float salary;
teacher(){
dept="ee";
}
//obj r property k ccess krara jonno this pointr use kri
teacher(string name,string dept,string sub,float salary){
    this ->name=name;//badike nm leka mne obj r nm propertty k blchi.jokon obj r property k dekabo tokon this use krbo ...badikr nm ta obj r nm ..dandikr ta function parametr
    this->dept =dept;
    this->sub=sub;
    this-> salary=salary;
}
  void getInfo(){
    cout<< "nm "<<name<<endl;
    cout<< "sub "<<sub<<endl;
  
}
};
int main(){
teacher t1("kam","cs","cpp",23444.9);
t1.getInfo();

}






