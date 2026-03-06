//Во всех заданиях данной подгруппы предполагается, что исходные строки, определяющие выражения, 
//не содержат пробелов.При выполнении заданий не следует использовать оператор цикла.
//Вывести значение целочисленного выражения, заданного в виде строки S.Выражение
//определяется следующим образом :
//		<выражение> :: = <терм> | <выражение> +<терм> | <выражение> − <терм>
//		<терм> :: = <цифра> | <терм> * <цифра>

#include <iostream>
#include <string>
#include "expression.h"

//FIX_ME: глобальное using namespace std запрещено
//using namespace std;

int main()
{
    setlocale(LC_ALL, "ru_RU.UTF-8");

    //FIX_ME: непонятное имя
    //string S;
    std::string expression;

    std::cout << "Введите выражение -> ";
    std::getline(std::cin, expression);

    //int symb = 0;
    int position = 0;

    //FIX_ME:неинформативное имя
    //int result = CalculateS(S, symb);
    int result = calculateExpression(expression, position);

    std::cout << "Результат -> " << result << std::endl;
    return 0;
}