#include <iostream>
using std::cout;
using std::endl;

#include <cstdlib>
using std::rand;

#include <ctime>
using std::time;

int main()
{
    srand(time(0));
    int a = rand() % 5;
    
    cout << (6 + a)     + (a * 3) << endl; //ChatGPT: 6 + (4 * a)git status
    //       6 + 0 = 6  +  0 * 3 = 0  = 6
    //       6 + 1 = 7  +  1 * 3 = 3  = 10
    //       6 + 2 = 8  +  2 * 3 = 6  = 14
    //       6 + 3 = 9  +  3 * 3 = 9  = 18
    //       6 + 4 = 10 +  4 * 3 = 12 = 22

    return 0;
}