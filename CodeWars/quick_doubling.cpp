#include <iostream>
#include <cstdint>
using namespace std;

int32_t double_integer(int32_t n)
{n = n * 2;
return n;}

int main(){
int n;
cin >> n;    
cout << double_integer(n) << endl;
return 0;}