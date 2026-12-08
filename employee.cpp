#include<bits/stdc++.h>
using namespace std;
class emp{
    public:
   string name;
   int sal;

   emp(){
    name="sapna";
    sal=25000;
   }

   emp(string x,int y){
    name=x;
    sal=y;
   }
   void show(){
    cout<<name<<endl;
    cout<<sal<<endl;
   }
};

int main(){
    emp obj;
    emp obj2("Sagar",30000);
    obj.show();
    obj2.show();
    return 0;
}