#include <iostream>
using namespace std;

int main () {

int a, b, c;

cout << "input a =" << endl;
cin >> a;

cout << "input b =" << endl;
cin >> b;

cout << "input c =" << endl;
cin >> c;

if(a && b == c) {
cout << "yeay";
}
if(b == c) {
cout << "lol";
}
if(a == b) {
cout << "cam";
}
else
cout << "brocolli";

return 0;
}