#include "kbase.h"
#include <iostream>

//FIX_ME: глобальное using namespace std
//using namespace std;

//FIX_ME: неинформативное имя функции
//double kichnye(int N, int K)
double countValidNumbers(int N, int K)
{
    //FIX_ME:непонятные имена переменных
    //long long nz = K - 1;
    //long long oz = 1;
    //long long tz = 0;

    long long nonZero = K - 1;
    long long oneZero = 1;
    long long twoZeros = 0;

    for (int i = 2; i <= N; ++i)
    {
        //FIX_ME: непонятные имена и неправильная формула для nz_ и tz_
        //long long nz_ = (K - 1) * (nz + oz);
        //long long oz_ = nz;
        //long long tz_ = tz + oz*K;

        long long newNonZero = (K - 1) * (nonZero + oneZero + twoZeros);
        long long newOneZero = nonZero;
        long long newTwoZeros = oneZero;

        nonZero = newNonZero;
        oneZero = newOneZero;
        twoZeros = newTwoZeros;
    }

    //FIX_ME: возврат целого числа и неправильная формула
    //return nz + oz;
    return static_cast<double>(nonZero + oneZero + twoZeros);
}