//beecrowd 1180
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
    int N,a;
    cin>>N;
    vector<pair<int, int>> X(N);
    for(int i=0; i<N;i++){
        cin>>a;
        X[i].f = a;
        X[i].s = i;
    }    
    auto menor =min_element(X.begin(), X.end());
    auto indmenor= menor - X.begin();
    cout<<"Menor valor: "<< menor->f <<'\n';
    cout<<"Posicao: "<< indmenor<<'\n';
    return 0;
}