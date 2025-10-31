#include <iostream>
using namespace std;
int P(int n) {
    if (n==0)
    return 1;
        return (n%10)*P(n/10);
}
int main() {
    int n;
    cin>>n;
    cout<<P(n);
}
