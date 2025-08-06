#include <bits/stdc++.h>
using namespace std;

int main() {
    //creation (tc - O(1))
    unordered_map<string,int> m;
    
    //insertion
    
    //1
    pair<string,int> p1 = make_pair("bhupesh",1);
    m.insert(p1);
    //2
    pair<string,int> p2("rajat",2);
    m.insert(p2);
    //3
    m["mera"] = 3;
    //what will happen = it will overwrite(a key will have only w=one value to it)
    m["mera"] = 4;

    //search

    cout<<m["rajat"] <<endl;
    cout<<m.at("bhupesh") <<endl;

    cout<<m["abc"] <<endl;  // it will create a new entry with value 0
    cout<< m.at("abc") <<endl;  //this only search ,if not present then error

    //present or not

    cout<<m.count("rajat")<<endl;
    cout<<m.count("abc")<<endl;
    cout<<m.count("a")<<endl;

    //erase and size
    
    cout<<m.size()<<endl;
    m.erase("abc");
    cout<<m.size()<<endl;

    //access to all data in map

    for(auto i:m ){
        cout<<i.first <<" " <<i.second <<endl;
    }
     //iterator
    unordered_map<string,int> :: iterator it = m.begin();
    while(it != m.end()){
        cout<<it->first <<" " <<it->second <<endl;
        it++;
    } 


    return 0;
}
