#include<bits/stdc++.h>
using namespace std;    
 void explainpair() {
    pair<int,int> p={1,2};
    cout<<p.first<<" "<<p.second<<endl;
    pair<int,pair<int,int>> p1={1,{2,3}};
    cout<<p1.first<<" "<<p1.second.first<<" "<<p1.second.second<<endl;
    pair<int,int>arr[]={{1,2},{3,6},{5,9}};
    cout<<arr[1].second;
}

void explainvector(){
    vector<int> v;
    v.push_back(1);
    v.emplace_back(2);
    vector<pair<int ,int >>vec;
    vec.push_back({1,2});
    vec.emplace_back(1,2);
    vector<int> v(5,100);
    vector<int> v(5);
    vector<int> v1(5,200);
    vector<int> v2 (v1);
    cout<<v[0]<<" "<<v.at(0);
    vector<int>::iterator it=v.begin();
    it++;
    it=it+2;
    cout<<*(it)<<" ";
    vector<int>::iterator it=v.end();//right afterend
    vector<int>::iterator it=v.rend();//
    vector<int>::iterator it=v.rbegin();
    cout<<v.back()<<" ";


    for (vector<int>::iterator it=v.begin():it!=v.end():it++){
        cout<<*(it)<<" ";

    }

    for(auto it=v.begin():it!=v.end():it++){
        cout<<*(it)<<" ";

        
    }

    for(auto it:v){
        cout<<it<<" ";
    }


    //eraze fun 
    v.erase(v.begin()+1);
    v.erase(v.begin()+1,v.begin()+4);

    //insert
    vector<int>v(2,100);//{100,100}
    v.insert(v.begin(),300);//{300,100,100}
    v.insert(v.begin()+1,5,10);//{300,100,100}
    

int main(){
    explainpair();

}