#include <iostream>
using namespace std;
int digit(int n) {
    int count = 0;
    while (n != 0) {
        n=n/10;
        count++;
    }
    return count;
}
int main() {
    int n;
    cout<<"Enter number: ";
    cin>>n;
    cout << "Number of digits is: " << digit(n) << endl;
    return 0;
}