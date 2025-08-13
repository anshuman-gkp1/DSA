#include<bits/stdc++.h>
using namespace std;

void walk(int src, int dest){
    cout<<"Src: " << src<<" Dest: "<<dest<<endl;
    //base case
    if(src==dest){
        cout<<"Reached destination";
        return;
    }

    //processing
    src++;

    //call
    walk(src,dest);

}

int main(){
    int src=2;
    int dest=12;
    walk(src,dest);
   return 0;
}