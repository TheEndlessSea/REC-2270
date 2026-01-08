#include <iostream>
using namespace std;

int a = 5;
int b = 6;

int main(){
a = a + b;
b = a - b;
a = a - b;
cout << a << " is in a and " << b << " is in b."<< endl;
}