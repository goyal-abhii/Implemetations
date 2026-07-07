#include<bits/stdc++.h>
using namespace std;
class MyStack {
    queue<int> q;
public:
    void push(int x) {
        q.push(x);
        int n=q.size();
        while(n>1){
            q.push(q.front());
            q.pop();
            n--;
        }
    }
    
    int pop() {
        int f=q.front();
        q.pop();
        return f;
    }
    
    
    int top() {
       return q.front();
    }
    
    bool empty() {
        return q.empty();
    }
};
int main(){
    MyStack st;
    for(int i=0;i<10;i++)
    st.push(i);
    while(!st.empty()){
        cout<<st.pop()<<"\n";
    }
}