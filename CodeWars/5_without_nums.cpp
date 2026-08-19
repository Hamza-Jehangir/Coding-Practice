#include <iostream>
#include <string>
using namespace std;
int unusual_five()
{return sizeof("abcd");}

int main(){
cout << unusual_five() << endl;
return 0;}

// A problem from Codewars where one has to print '5' without using 0123456789/+-=