#ifndef EXPRESSION_H
#define EXPRESSION_H

#include <string>

//FIX_ME: неинформативные имена 
//int NumRead(string& s, int& symb, int currentNumber = 0)
int readNumber(const std::string& expression, int& position, int currentNumber = 0);

//int CalculateTerm(string& s, int& symb)
int calculateTerm(const std::string& expression, int& position);

//int CalculateS(string& s, int& symb)
int calculateExpression(const std::string& expression, int& position);

#endif