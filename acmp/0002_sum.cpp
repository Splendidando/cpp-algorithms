//
// Created by splendidando on 12/2/26.
//

#include <iostream>

using namespace std;

int main() {
    int a;
    int sum = 0;
    cin >> a;
    if (a >= 1) {
        for (int i = 1; i <= a; i++) {
            sum += i;
        }
    } else {
        for (int i = 1; i >= a; i--) {
            sum += i;
        }
    }
    cout << sum << endl;
    return 0;
}