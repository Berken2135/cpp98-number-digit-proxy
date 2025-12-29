#include <iostream>
#include "CTable.h"
using namespace std;


int main() {
    Number a(907);

    cout << "Number a = " << a.str() << endl;

    // 7 (111)
    cout << "a[0][0] -> " << a[0][0] << endl; // 1
    cout << "a[0][1] -> " << a[0][1] << endl; // 1
    cout << "a[0][2] -> " << a[0][2] << endl; // 1

    // 0 (0000)
    cout << "a[1][0] -> " << a[1][0] << endl; // 0
    cout << "a[1][2] -> " << a[1][2] << endl; // 0

    // 9 (1001)
    cout << "a[2][0] -> " << a[2][0] << endl; // 1
    cout << "a[2][3] -> " << a[2][3] << endl; // 1

    // Out of range digit
    cout << "a[5][1] -> " << a[5][1] << endl; // 0

    return 0;
}
/*
Kullanım:
Number a(907);      // "907"
int x = a[0][0];    // 7'nin (111) 0. biti -> 1
int y = a[1][3];    // 0'ın 3. biti -> 0
int z = a[2][1];    // 9'un (1001) 1. biti -> 0
int oob = a[5][2];  // n aralık dışı -> 0 döner
*/