#include<bits/stdc++.h>
using namespace std;
class MyQueue {
    stack<int> st;
public:
    void push(int x) {
       if(st.empty()){
        st.push(x);
        return;}
       int t=st.top();
       st.pop();
       push(x);
       st.push(t); 
    }
    
    int pop() {
        int t=st.top();
        st.pop();
        return t; 
    }
    
    int peek() {
        return st.top();
    }
    
    bool empty() {
        return st.empty();
    }
};

int main(){
    MyQueue st;
    for(int i=0;i<10;i++)
    st.push(i);
    while(!st.empty()){
        cout<<st.pop()<<"\n";
    }
    return 0;
}