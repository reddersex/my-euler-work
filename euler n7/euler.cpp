#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    int target = 10001;
    int limit = 200000;
    vector<bool> is_prime(limit + 1, true);
    is_prime[0] = false;
    is_prime[1] = false;

    int count = 0;
    for (int p = 2; p <= limit; p++)
    {
        if (is_prime[p])
        {
            count++;
            if (count == target)
            {
                cout << "10001-е простое: " << p << endl;
                return 0;
            }
            if ((long long)p * p <= limit)
            {
                for (int q = p * p; q <= limit; q += p)
                {
                    is_prime[q] = false;
                }
            }
        }
    }

    cout << "Предел слишком мал, увеличь лимит" << endl;
    return 0;
}
