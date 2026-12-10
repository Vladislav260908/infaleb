#include <set>
#include <iostream>
#include <algorithm>
#include <iterator>

using namespace std;

set<int> NewSet(const set<int>& a, const set<int>& b) {
    set<int> c;
    
    for (int x : a) {
        if ((x % 2 != 0) && (x>0)) c.insert(x);
    }
    for (int x : b) {
        if ((x % 2 != 0) && (x>0))c.insert(x);
    }
    
    return c;
}  

int main(){
    int x;
    set<int> a{};
    set<int> b{};
    do{
        cin >> x;
        a.insert(x);
    } while (x!=-1);

    do{
        cin >> x;
        b.insert(x);
    } while (x!=-1);
    auto c = NewSet(a,b);
    for (int x : c){
        cout << x << ' ';
    
    }
    return 0;
    

    
}