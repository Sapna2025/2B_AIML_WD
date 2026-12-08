#include<bits/stdc++.h>
using namespace std;
int towerOfHanoi(int n, char source, char helper, char destination) {
    int cnt=0;
    if (n == 1) {
        return 1;
    }
    towerOfHanoi(n - 1, source, destination, helper);
    cnt++;
    towerOfHanoi(n - 1, helper, source, destination);
    cnt++;
    return cnt;
}

// void towerOfHanoi(int n, char source, char helper, char destination) {
//     if (n == 1) {
//         cout << "Move disk 1 from " << source << " to " << destination << endl;
//         return;
//     }
//     towerOfHanoi(n - 1, source, destination, helper);
//     cout << "Move disk " << n << " from " << source << " to " << destination << endl;
//     towerOfHanoi(n - 1, helper, source, destination);
// }

int main(){
    int n;
    cout << "Enter the number of disks: ";
    cin >> n;
    towerOfHanoi(n, 'S', 'H', 'D');
    return 0;
}