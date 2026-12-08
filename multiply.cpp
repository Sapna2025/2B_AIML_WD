#include<bits/stdc++.h>
using namespace std;
class Mul{
    int a;
    public:
    Mul(int x){
        a=x;
    }
    Mul operator*(Mul obj){
        return Mul(a*obj.a);
    }
    void display(){
        cout<<"Multiplication is: "<<a<<endl;
    }  
};
int main(){
    Mul obj1(5);
    Mul obj2(10);
    Mul obj3=obj1*obj2;
    obj3.display();
    return 0;
}