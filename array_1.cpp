#include <iostream>
using namespace std;

int main() {
    int a[10];
    int sum = 0;

    for (int i = 0; i < 10; i++) {
        cin >> a[i];
        sum += a[i];
    }

    double avg = sum / 10.0;   // 10.0 عشان الناتج يطلع بكسر

    cout << "Sum = " << sum << endl;
    cout << "Average = " << avg << endl;
    return 0;
}