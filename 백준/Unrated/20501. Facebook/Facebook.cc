#include <iostream>
#include <bitset>

using namespace std;

bitset<2000> graph[2001];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;

    for(int i=1; i<=n; i++){
        cin>>graph[i];
    }

    int q;
    cin>>q;

    for(int i=0; i<q; i++){
        int a,b;
        cin>>a>>b;
        cout<<(graph[a] & graph[b]).count()<<"\n";
    }

    return 0;
}
