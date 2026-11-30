    //beecrowd 1068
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
        string exp;
        while(getline(cin, exp)){
            stack<char> parenteses;
            bool flag = true;
            
            for(char c : exp){
                if( c == '(')
                    parenteses.push(c);
                else if( c == ')'){
                    if( parenteses.empty()){
                        flag = false;
                        break;
                    }
                    parenteses.pop();
                }
            }
            if( flag && parenteses.empty())
                cout<<"correct\n";
            else
                cout<<"incorrect\n";
        }
        return 0;
    }