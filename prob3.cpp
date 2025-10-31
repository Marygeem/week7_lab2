#include <iostream>
using namespace std;
int reverse(int n, int rev = 0) {
    if (n == 0)
        return rev;
    return reverse(n / 10, rev * 10 + n % 10);
}
bool isPal(int n) {
    return n == reverse(n);
}

int main() {
    int n;
    cin >> n;

    if (isPal(n))
        cout << "palindrome";
    else
        cout << "not palindrome";

    return 0;
}