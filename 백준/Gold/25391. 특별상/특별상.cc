#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int main() {
    int n, m, k;
    cin>>n>>m>>k;

    // 주최자, 심판
    vector<pair<int, int>> scores(n);
    for(int i=0; i<n; i++) {
        cin>>scores[i].first>>scores[i].second;
    }

    sort(scores.begin(), scores.end(), [](const auto& a, const auto& b){
        return a.second>b.second;
    });

    long long sum = 0;
    for(int i=0; i<k; i++) {
        sum+=scores[i].first;
    }

    sort(scores.begin()+k, scores.end(), greater<>());

    for(int i=k; i<k+m; i++) {
        sum+=scores[i].first;
    }

    cout<<sum;

    return 0;
}