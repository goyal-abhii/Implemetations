#include <bits/stdc++.h>
using namespace std;
class Queue
{
    int arr[100];
    int i = 0;
    int j = -1;
    int maxsize = 100;

public:
    void push(int a)
    {
        j++;
        if (j < maxsize)
        {
            arr[j] = a;
        }
    }
    void pop()
    {
        if (i < j)
        {
            // arr[i]=nullptr;
            i++;
        }
        else if (i == j)
        {
            // arr[i]=nullptr;
            i = 0;
            j = -1;
        }
    }
    int front()
    {
        return arr[i];
    }
    int back()
    {
        return arr[j];
    }
    int size()
    {
        return j-i+ 1;
    }

    bool empty()
    {
        if (j == -1)
            return true;
        else
            return false;
    }
};
int main()
{
    Queue q;
    q.push(1);
    q.push(2);
    q.push(1);
    q.push(2);
    q.push(1);
    q.push(2);
    while (!q.empty())
    {
        cout << q.front() << "\n";
        q.pop();
    }
}