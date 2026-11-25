//codeforces 263A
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
    vector<vector<int>> v(5,vector<int>(5));
    int a, b;
    for(int i = 0; i < 5; i++)
        for(int j = 0; j<5; j++){
            int cell;
            cin>>cell;
            if(cell){
                a=i;
                b=j;
            }
            v[i][j] = cell;
        }
    cout << abs(a-2) + abs(b-2) << '\n';
    return 0;
}