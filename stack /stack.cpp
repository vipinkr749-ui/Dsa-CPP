#include<iostream>
#include<stack>
using namespace std;
//basic stack operations
void show(stack<int> s){
while(!s.empty()){
    cout<<s.top()<<" ";
    s.pop();
    }
    cout<<endl;
};
//traversing stack without destroying it
void toptobottom(stack<int> &s){
    stack <int> t;
    //traversing stack without destroying it because we are using another stack(t) to store
    // the elements of the original stack
    while(!s.empty()){
    cout<<s.top()<<" ";
    t.push(s.top());
    s.pop();
    }
//restoring the original stack(s) by pushing the elements back from the temporary stack(t)
    while(!t.empty()){
        s.push(t.top());
            t.pop();
        
    }
    cout<<endl;
    
};
void bottomtotop(stack<int> &s){
    stack <int> t;
    while(!s.empty()){
    t.push(s.top());
    s.pop();
    }
    while(!t.empty()){
        cout<<t.top()<<" ";
        s.push(t.top());
            t.pop();
        
    }
    cout<<endl;
    
};
void reverse(stack<int> &s){
    stack<int>t;
    while(!s.empty()){
        t.push(s.top());
        s.pop();
    }
    s=t;
}
    void display(stack<int>s){
        while(!s.empty()){
            cout<<s.top()<<" ";
            s.pop();
    }
    cout<<endl;
}
int main(){
    stack<int>s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    show(s);
    toptobottom(s);
    bottomtotop(s);
    cout<<"before reverse: ";
    display(s);
    reverse(s);
    cout<<"after reverse: ";
    display(s);
}