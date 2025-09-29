#include <iostream>

using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    long long n = 100;
    long long sum = n * (n + 1) / 2;
    long long square_of_sum = sum * sum;
    long long sum_of_squares = n * (n + 1) * (2 * n + 1) / 6;
    long long diff = square_of_sum - sum_of_squares;
    cout << "Разность: " << diff << endl;
    return 0;
}
