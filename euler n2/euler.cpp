#include <iostream>

int main() 
{
	setlocale(LC_ALL, "Russian");
    int a = 1;        
    int b = 2;        
    int sum = 0;

    while (b <= 4000000) 
    {
        if (b % 2 == 0) {
            sum += b; 
        }
        int next = a + b;
        a = b;           
        b = next;
    }

    std::cout << "Сумма четных чисел Фибоначчи: " << sum << std::endl;
    return 0;
}
