#include <iostream>
using namespace std;
int max_d(int n) {
    if (n==0) {
        return 0;
    }
    int d = n%10;
    int max = max_d(n/10);
    if ( d > max) {
        return d;
    }else {
        return max;
    }
}
int main() {
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    cout<< max_d(n)<<endl;
    return 0;
}