#include <iostream>
using namespace std;

int main() {
    int n, d=0;
    cout<<"Enter the number: ";
    cin>>n;
    while ( n != 0) {
        if ( n%10==0) {
            n=n/10;
        }else {
            d= d * 10 + n % 10;
            n=n/10;
        }
    }
    cout<<d<<endl;
    return 0;
}