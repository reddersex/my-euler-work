#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    const int LIMIT = 2000000;
    vector<char> is_prime(LIMIT, true);
    is_prime[0] = false;
    is_prime[1] = false;

    int m = static_cast<int>(sqrt(LIMIT)) + 1;
    for (int p = 2; p <= m; p++)
    {
        if (!is_prime[p]) continue;
        for (int q = p * p; q < LIMIT; q += p)
        {
            is_prime[q] = false;
        }
    }
	cout << "Простые числа меньше двух миллионов найдены." << endl;
    long long sum = 0;
    for (int i = 2; i < LIMIT; i++)
    {
        if (is_prime[i])
        {
            sum += i;
        }
    }

    cout << "Сумма простых чисел меньше двух миллионов: " << sum << endl;
    return 0;
}
