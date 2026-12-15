#include <iostream>
#include <vector>

using namespace std;

void dfs(int m, vector<int>& selected, vector<bool>& visited, const vector<int>& v) {
    if(selected.size() == m) {
        for(auto s:selected) cout<<s<<" ";
        cout<<"\n";
        return;
    }

    for(int i=0; i<v.size(); i++){
        if(visited[i]) continue;

        selected.push_back(v[i]);
        visited[i] = true;
        dfs(m, selected, visited, v);
        visited[i] = false;
        selected.pop_back();
    }
}

int main() {
    int n, m;
    cin>>n>>m;

    vector<int> v(n);
    for(int i=1; i<=n; i++){
        v[i-1] = i;
    }

    vector<bool> visited(n, false);
    vector<int> selected;

    dfs(m, selected, visited, v);

    return 0;
}