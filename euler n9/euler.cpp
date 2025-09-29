#include <iostream>

using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    int target = 1000;
    for (int a = 1; a < target; a++)
    {
        for (int b = a + 1; b < target; b++)
        {
            int c = target - a - b;
            if (c <= b) continue;
            if (a * a + b * b == c * c)
            {
                long long product = 1LL * a * b * c;
                cout << "a = " << a << " b = " << b << " c = " << c << endl;
                cout << "Произведение abc: " << product << endl;
                return 0;
            }
        }
    }
    cout << "Тройка не найдена" << endl;
    return 0;
}
