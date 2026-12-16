#include <iostream>
using std::cout;
using std::endl;

#include <ctime>
using std::time;

int main()
{
    srand(time(0));

    cout << 2 * (rand() % 6) << endl;
 
    return 0;
}

/*
    "rand() % 6" genera un número entre 0 y 5. Al multiplicarlo por 2 obtienes solo números pares:
    0 * 2 = 0
    1 * 2 = 2
    2 * 2 = 4
    3 * 2 = 6
    4 * 2 = 8
    5 * 2 = 10
*/