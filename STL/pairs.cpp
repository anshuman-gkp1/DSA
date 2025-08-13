#include<bits/stdc++.h>
using namespace std;
int main(){
    //string
    pair<string,string> pair1={"A","N"};
    cout<<pair1.first<<" and "<<pair1.second<<endl;
    //int
    pair<int,int> pair2={1,2};
    cout<<pair2.first<<" and "<<pair2.second<<endl;
    //mix
    pair<int,pair<string,int>> pair3={27,{"anshuman", 16}};
    cout<<pair3.first<<" and "<<pair3.second.first<<endl;
    //array
    pair<int,int> arr[]={{1,2},{3,4},{5,6}};
    cout<<arr[0].first << " and "<<arr[0].second<<endl;
    cout<<"Enter your pairs: ";
    pair<int ,int> us;
    cin>>us.first>>us.second;
    cout<<us.first<<"  "<<us.second;
}