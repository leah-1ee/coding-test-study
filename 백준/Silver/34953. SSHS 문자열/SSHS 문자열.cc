#include <iostream>
#include <string>

using namespace std;

int main() {
    int n;
    cin>>n;

    string pattern = "SSH";

    for(int i=0; i<n; i++){
        cout << pattern[i%3];   
    }

    return 0;
}