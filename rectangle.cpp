#include<bits/stdc++.h>
using namespace std;

class rec{
   int x,y;
    public:
    rec(){
        x=2;
        y=x;
    }
    rec(int z){
        x=z;
        y=z;
    }
    rec(int a,int b){
        x=a;
        y=b;
    }
    void area(){
        cout<<x*y<<endl;
    }

};

int main(){
    rec r1;
    rec r2(2);
    rec r3(3,4);

    r1.area();
    r2.area();
    r3.area();
    return 0;
}