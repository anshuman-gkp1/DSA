#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> v;
    v.push_back(1);
    v.emplace_back(3);
    //pairs
    vector<pair<int,string>> v1;
    v1.push_back({1,"A"});
    v1.emplace_back(2,"B");

    // for(auto p: v1){
    //     cout<<p.first<<" "<<p.second<<endl;
    // }

    vector<int> name(5,30); //creates 5 instances of 30 i.e. 30,30,30,30,30
    vector<int> v3(5); //creates 5 empty instances of 0

    // for(auto q: name){
    //     cout<<q<<endl;
    // }

    vector<int> eg;
    eg.push_back(10);
    eg.push_back(20);
    eg.push_back(15);
    eg.push_back(18);
    vector<int>::iterator pr=eg.begin(); //points to first element
    vector<int>::iterator qr=eg.end(); //points to next to end means random value
    qr--;
    // cout<<*(pr)<<" ";
    // cout<<*(qr)<<" ";
    // cout<<eg.back();
    // for(auto vprint=eg.begin();vprint!=eg.end();vprint++){
    //     cout<<*(vprint)<<" ";
    // }  

    vector<int> vOp;
    vOp.push_back(1);
    vOp.push_back(2);
    vOp.push_back(3);
    vOp.push_back(4);
    vector<int> vCopy;
    vCopy.push_back(55);
    vCopy.push_back(60);
    vCopy.push_back(65);
    // vOp.insert(vOp.begin()+2,300);
    vOp.insert(vOp.begin()+2,vCopy.begin(),vCopy.end());

    for(auto q: vOp){
        cout<<q<<endl;
    }





}