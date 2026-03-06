#include "expression.h"
#include <iostream>
#include <string>
#include <cctype>

//FIX_ME: глобальное using namespace std запрещено
//using namespace std;

//FIX_ME: неинформативное имя 
//int NumRead(string& s, int& symb, int currentNumber = 0)
int readNumber(const std::string& expression, int& position, int currentNumber)
{
    //FIX_ME: непонятные имена
    //if (symb >= s.length() || !isdigit(s[symb]))
    if (position >= expression.length() || !std::isdigit(expression[position]))
    {
        return currentNumber;
    }

    //FIX_ME: непонятные имена
    //currentNumber = currentNumber * 10 + (s[symb] - '0');
    currentNumber = currentNumber * 10 + (expression[position] - '0');
    position++;

    return readNumber(expression, position, currentNumber);
}

//FIX_ME: неинформативное имя 
//int CalculateTerm(string& s, int& symb)
int calculateTerm(const std::string& expression, int& position)
{
    //FIX_ME: непонятные имена
    //int value = NumRead(s, symb);
    int value = readNumber(expression, position);

    //FIX_ME: использование цикла while
    //while (position < expression.length() && (expression[position] == '*' || expression[position] == '/'))
    //{
    //    char znak = expression[position];
    //    position++;
    //    int number = NumRead(expression, position);
    //    if (znak == '*') {
    //        value *= number;
    //    } else {
    //        value /= number;
    //    }
    //}

    if (position < expression.length() && (expression[position] == '*' || expression[position] == '/'))
    {
        char operation = expression[position];
        position++;

        int nextNumber = calculateTerm(expression, position);

        if (operation == '*')
        {
            value *= nextNumber;
        }
        else // оператор '/'
        {
            if (nextNumber == 0)
            {
                std::cout << "Ошибка при делении на ноль!" << std::endl;
                exit(1);
            }
            value /= nextNumber;
        }
    }
    return value;
}

//FIX_ME: неинформативное имя функции
//int CalculateS(string& s, int& symb)
int calculateExpression(const std::string& expression, int& position)
{
    //FIX_ME: непонятные имена
    //int value = CalculateTerm(s, symb);
    int value = calculateTerm(expression, position);

    //FIX_ME:использование цикла while
    //while (position < expression.length() && (expression[position] == '+' || expression[position] == '-'))
    //{
    //    char znak = expression[position];
    //    position++;
    //    int term = CalculateTerm(expression, position);
    //    if (znak == '+') {
    //        value += term;
    //    } else {
    //        value -= term;
    //    }
    //}

    if (position < expression.length() && (expression[position] == '+' || expression[position] == '-'))
    {
        char operation = expression[position];
        position++;

        int nextTerm = calculateExpression(expression, position);

        if (operation == '+')
        {
            value += nextTerm;
        }
        else 
        {
            value -= nextTerm;
        }
    }
    return value;
}