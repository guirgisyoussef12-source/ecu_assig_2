#include <iostream>
using namespace std;

int main() {
    int a[10];

    for (int i = 0; i < 10; i++)
        cin >> a[i];

    int mn = a[0];
    int idx = 0;

    for (int i = 1; i < 10; i++) {
        if (a[i] < mn) {
            mn = a[i];
            idx = i;
        }
    }

    cout << "Min = " << mn << endl;
    cout << "Index = " << idx << endl;
    return 0;
}