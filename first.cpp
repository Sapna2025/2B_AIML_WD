//21/7
#include <bits/stdc++.h>
using namespace std;
class student{
  int roll_no;
  int marks;
  string name;
 public: 
  void display(){
     cout<<"Enter your roll number ";
     cin>>roll_no;
     cout<<"Enter your marks ";
     cin>>marks;
     cout<<"Enter your name ";
     cin>>name;

     cout<<"**********************"<<endl;
     
     cout<<"roll number : "<<roll_no<<endl;
     cout<<"marks : "<<marks<<endl;
     cout<<"name : "<<name<<endl;
  }
};

int main() {
	student obj1;
	obj1.display();
	
   student obj2;
   obj2.display();
   return 0;
}
