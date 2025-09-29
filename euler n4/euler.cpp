#include <iostream>
#include <string>

using namespace std;

bool is_palindrome(int n)
{
    string s = to_string(n);
    string r(s.rbegin(), s.rend());
    return s == r;
}

int main()
{
    setlocale(LC_ALL, "Russian");
    int max_pal = 0;
    for (int i = 100; i <= 999; i++)
    {
        for (int j = 100; j <= 999; j++)
        {
            int prod = i * j;
            if (is_palindrome(prod) && prod > max_pal)
            {
                max_pal = prod;
            }
        }
    }
    cout << "Самый большой палиндром: " << max_pal << endl;
    return 0;
}
