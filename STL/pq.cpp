#include<bits/stdc++.h>
using namespace std;
int main(){
    //max heap === priority queue
    priority_queue<int> pq;
    pq.push(23);
    pq.push(13);
    pq.push(24);
    pq.push(3);
    pq.push(-8);
    pq.pop();
    cout<<pq.top()<<endl;
    
    //min heap
    priority_queue<int,vector<int>,greater<int>> minpq;
    minpq.push(3);
    minpq.push(23);
    minpq.push(13);
    minpq.push(24);
    minpq.push(3);
    minpq.push(-8);
    minpq.pop();
    cout<<minpq.top();
}