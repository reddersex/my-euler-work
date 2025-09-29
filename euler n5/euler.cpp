#include <iostream>
#include <numeric>
using namespace std;


int main()
{
    setlocale(LC_ALL, "Russian");
    long long res = 1;
    for (int i = 2; i <= 20; i++)
    {
        res = lcm(res, i);
    }
    cout << "Самое маленькое число: " << res << endl;
    return 0;
}
