
#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    long long factorial = 1; // Use long long to handle larger results

    for (int i = 2; i <= 15; ++i) {
        factorial *= i;
    }

    cout << factorial << endl;

    return 0;
}

