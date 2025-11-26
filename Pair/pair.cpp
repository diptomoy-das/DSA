#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<pair<int,int>>vec;
    vec.push_back({1,2});
    vec.push_back({3,4});
    vec.emplace_back(5,6);
    vec.emplace_back(7,8);
    for(auto val:vec){
        cout<<val.first<<" "<<val.second<<"\n";
    }
}