#include <iostream>
using namespace std;
int d_b(int n) {
    if (n==0) {
        return 0;
    }
    return (n % 2) + 10 * d_b(n / 2);
}
int main() {
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    if (n == 0)
        cout << 0;
    else
        cout << d_b(n);
    return 0;
}