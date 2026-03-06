// К-ичные числа. Среди чисел в системе счисления с основанием K (2≤K≤10) определить сколько имеется 
// чисел из N (1<N<20, N+K<26) разрядов таких,что в их записи не содержится более двух подряд идущих нулей.
// Для того, чтобы избежать переполнения, ответ представьте в виде вещественного числа.

#include <iostream>
#include "kbase.h"

//FIX_ME: глобальное using namespace std
//using namespace std;

int main()
{
    setlocale(LC_ALL, "ru_RU.UTF-8");

    int N, K;

    std::cout << "Введите количество разрядов N (1 < N < 20): ";
    std::cin >> N;

    //FIX_ME: непонятные числа
    //if (N <= 1 || N >= 20)
    const int MIN_DIGITS = 2;
    const int MAX_DIGITS = 19;

    if (N < MIN_DIGITS || N > MAX_DIGITS)
    {
        std::cout << "Некорректные входные данные" << std::endl;
        return 1;
    }

    std::cout << "Введите систему счисления К (2 <= K <= 10, N + K < 26): ";
    std::cin >> K;

    //FIX_ME: непонятные числа
    //if (K < 2 || K > 10 || N + K >= 26)
    const int MIN_BASE = 2;
    const int MAX_BASE = 10;
    const int MAX_SUM = 25;

    if (K < MIN_BASE || K > MAX_BASE || N + K > MAX_SUM)
    {
        std::cout << "Некорректные значения" << std::endl;
        return 1;
    }

    //FIX_ME: непонятные имена
    //double bebe = kichnye(N, K);
    double result = countValidNumbers(N, K);

    std::cout << "Количество чисел: " << result << std::endl;

    return 0;
}