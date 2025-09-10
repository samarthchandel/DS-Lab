#include <bits/stdc++.h>
using namespace std;
int main() {
    vector<int> v;
    v.push_back(1);
    v.emplace_back(2);
    v.push_back(3);
    vector<int>::iterator it =v.begin();
    it++;
    cout<<*(it)<<endl;
    it++;
    cout<<*(it)<<endl;
    vector<int> v2(v);
    v2.push_back(4);
    vector<int>::iterator ite = v2.begin();
    for(auto i= v2.begin(); ite !=v2.end(); ite++){
        cout<<*(ite)<<endl;
    }


    
}