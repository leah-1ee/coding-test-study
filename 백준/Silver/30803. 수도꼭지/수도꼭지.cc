#include <iostream>

using namespace std;

int tap[200002];
bool alive[200002];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin>>n;

    long sum = 0;
    for(int i=1; i<=n; i++) {
        cin>>tap[i];
        sum+=tap[i];
        alive[i] = true;
    }
    cout<<sum<<"\n";

    int q;
    cin>>q;

    for(int i=0; i<q; i++) {
        int cmd;
        cin>>cmd;
        if(cmd==1) {
            int num, x;
            cin>>num>>x;
            if(alive[num]) {
                sum-=tap[num];
                sum+=x;
            }

            tap[num] = x;
        }

        else if (cmd==2) {
            int num;
            cin>>num;
            if(alive[num]) {
                alive[num] = false;
                sum-=tap[num];
            } 
            else {
                alive[num] = true;
                sum+=tap[num];
            } 
        }
        cout<<sum<<"\n";
    }
}