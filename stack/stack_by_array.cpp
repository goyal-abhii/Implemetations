#include<bits/stdc++.h>
using namespace std;

class Stack{
vector<int> st;
public:
void push(int a){
    st.push_back(a);
}
void pop(){
     if (!st.empty())
        st.pop_back();
}
int top(){
    if (!st.empty())
        return st.back();
}
bool empty(){
    return st.empty();
}
};

int main(){
Stack st;
st.push(1);
st.push(2);
st.push(3);
st.push(4);
st.push(5);
while(!st.empty()){
    cout<<st.top()<<"\n";
    st.pop();
}
return 0;
}