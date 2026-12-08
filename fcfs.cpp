#include<bits/stdc++.h>
using namespace std;

struct process{
    int FCFS;
    int AT;
    int BT;
    int CT;
    int TAT;
    int WT;
};
void completion_time (process P[],int n){
    P[0].CT=P[0].CT;
    for(int i=1;i<n;i++){
        P[i].CT=P[i-1].CT+P[i].BT;
    }
}
void turn_around_time(process P[],int n){
    for(int i=0;i<n;i++){
        P[i].TAT=P[i].CT-P[i].AT;
    }
}
void waiting_time(process P[],int n){
    for(int i=0;i<n;i++){
        P[i].WT=P[i].TAT-P[i].BT;
    }
}
void find_FCFS(process P[],int n){
    completion_time(P,n);
    turn_around_time(P,n);
    waiting_time(P,n);
}
void display(process P[],int n){
    cout<<"Name : Sapna Saini \n";
    cout<<"Section : B \n";
    cout<<"Roll No. : 2503215300169 \n";
    cout<<"Process |AT| + |BT| + |CT| + |TAT| + |WT|"<<endl;
    for(int i=0;i<n;i++){
        cout<<P[i].FCFS<<" "<<P[i].AT<<" "<<P[i].BT<<" "<<
        P[i].CT<<" "<<P[i].TAT<<" "<<P[i].WT<<endl;
    }
}
int main(){
    int n=4;
    process P[4]={{1,0,14},{2,0,7},{3,0,3},{4,0,9}};
    find_FCFS(P,n);
    display(P,n);
    return 0;
}
