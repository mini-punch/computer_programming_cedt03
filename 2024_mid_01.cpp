#include <iostream>
using namespace std;

int main() {
    long long N;
    cin >> N;

    if (N < 2) {
        cout << "No prime factors for numbers less than 2." << endl;
        return 0;
    }
    
    for (long long i = 2; i * i <= N; i++) {
        while (N % i == 0) {
            cout << i << " ";
            N /= i;
        }
    }
    
    if (N > 1) {
        cout << N;
    }

    cout << endl;
    return 0;
}
