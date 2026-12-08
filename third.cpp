#include<bits/stdc++.h>
using namespace std;
class students{
   private:
   string name;
   string roll_no;
   string address;

   public:
     void getdata(){
        cout<<"enter student name : ";
        cin>>name;
        cout<<"enter student roll_no : ";
        cin>>roll_no;
        cout<<"enter student's address : ";
        cin>>address;
     }
     void display(){
        cout<<"student detail: "<<endl;
        cout<<"name : "<<name<<endl;
        cout<<"roll_no : "<<roll_no<<endl;
        cout<<"address : "<<address<<endl;

     }
};
class newclass:public students{
   private:
   string branch;
   public:
   void getbranch (){
    cout<<"enter your branch : ";
    cin>>branch;
   }
   void display_branch(){
    cout<<" branch : "<<branch;
   }

};
int main(){
    newclass obj;

    obj.getdata();
    obj.getbranch();

    obj.display();
    obj.display_branch();
    return 0;
}