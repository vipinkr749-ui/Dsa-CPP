#include<iostream>
#include<stack>
using namespace std;
void insert(int idx,int val,stack<int>&s){
    stack<int>t;
    while(idx>0){
        t.push(s.top());
        s.pop();
        idx--;
    }
    s.push(val);
    while(t.size()>0){
        s.push(t.top());
        t.pop();
    }
}
void print(stack<int>&s){
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
};
int main(){
  stack<int>s;
    s.push(10);
    s.push(20);
    s.push(40);
    s.push(50);
    s.push(60);
    insert(2,30,s);
    print(s);
    
}