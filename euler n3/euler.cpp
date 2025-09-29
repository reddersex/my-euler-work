#include <iostream>

int main() 
{
	setlocale(LC_ALL, "Russian");
    long long n = 600851475143;
    long long max_prime = 0;

    while (n % 2 == 0) 
    {
        max_prime = 2;
        n /= 2;
    }
    for (long long d = 3; d * d <= n; d += 2) {
        while (n % d == 0) {
            max_prime = d;
            n /= d;
        }
    }
    if (n > 1) max_prime = n;

    std::cout << "Наибольший простой делитель: " << max_prime << std::endl;
    return 0;
}
