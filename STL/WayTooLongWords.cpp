//codeforces 71A   
#include <bits/stdc++.h>
using namespace std;

#define _ ios_base::sync_with_stdio(0); cin.tie(0);
#define endl '\n'
#define f first
#define s second
#define pb push_back

typedef long long ll;
typedef pair<int, int> ii;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fll;

int main(){ _
    int n;
    cin>>n;
    vector<string> v(n);
    cin.ignore();
    for(int i = 0; i < n; i++){
        getline(cin, v[i]);
        if(v[i].size() > 10){
            string tam = to_string(v[i].size()-2);
            v[i].erase(1,v[i].size() - 2);
            v[i].insert(1, tam);
        }
    }

    for(int i = 0; i < n; i++) cout << v[i] << '\n';
    return 0;
}