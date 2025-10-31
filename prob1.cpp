#include <iostream>
using namespace std;
int power( int x, int y) {
    if (y==0)
        return 1;
    else
        return x*power(x,y-1);
}
int main() {
    int x,y;
    cout<<"Enter a base number x:  ";
    cin>>x;
    cout<<"Enter an exponent y:  ";
    cin>>y;
    cout<<power(x,y);
    return 0;

}