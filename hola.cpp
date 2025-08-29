#include <iostream>

using namespace std;

int main() {
    int a, b, c;
    cout << "Ingresa tres números: \n";
    cin >> b;
    cout << "\n";
    cin >> a;
    cout << "\n";
    cin >> c;
    if (a > b && a > c) cout << a;
    if (b > a && b > c) cout << b;
    if (c > a && c > b) cout << c;
    if (a == b && a == c && b == c) cout << "Son todos iguales!";
    if (a == b || a == c || b == c && !(a==b==c)){
        if (a == b){
            cout << "Los más grandes son el a y el b";
        }
        else if (a == c){
            cout << "Los más grandes son el a y el c";
        }
        else{
            cout << "Los más grandes son el b y el c";
        }
    }
}