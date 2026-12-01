#include <iostream>
using namespace std;

long myp(int x, int p)
{
    long power = 1;

    for(int i = 0; i < p; i++)
    {
        power *= x;
    }

    return power;
}

int main()
{
    int x = 2;
    int p = 5;

    cout << myp(x, p);

    return 0;
}
