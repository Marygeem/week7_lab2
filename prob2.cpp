#include <iostream>
using namespace std;
int reverse( int n) {
    if (n==0)
        return 0;
    if (n==1)
        return 1;
    else
        cout<<(n%10);
        return reverse(n/10);
}


int main() {
    int n;
      cout<<"Enter a number:  ";
     cin>>n;
    cout<<reverse(n);
    return 0;

}