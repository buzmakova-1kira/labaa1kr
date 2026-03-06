//Черепашка.На квадратной доске расставлены целые неотрицательные числа, каждое из которых не превосходит 100. 
//Черепашка, находящаяся в левом нижнем углу, мечтает попасть в правый верхний.
//При этом она может переползать только в клетку справа или сверху и хочет, 
//чтобы сумма всех чисел, оказавшихся у нее на пути, была бы минимальной.Определить
//эту сумму.Ввод и вывод организовать при помощи текстовых файлов.Формат входных данных :
//в первой строке входного файла записано число N - размер доски(1 < N < 80).Далее следует N
//строк, каждая из которых содержит N целых чисел, представляющих доску.В выходной файл
//нужно вывести единственное число : минимальную сумму.

#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>
#include "turtle.h"

//FIX_ME: глобальное using namespace std запрещено
//using namespace std;

//FIX_ME: отсутствуют переносы строк после {

int main()
{
    setlocale(LC_ALL, "ru_RU.UTF-8");

    //FIX_ME: неинформативные имена переменных
    //ifstream fin("input.txt");
    //ofstream fout("output.txt");
    std::ifstream inputFile("input.txt");
    std::ofstream outputFile("output.txt");

    //if (!fin.is_open()) {
    //    cerr << "Ошибка! Не удалось открыть input.txt\n";
    //    return 1;
    //}
    if (!inputFile.is_open())
    {
        std::cerr << "Ошибка! Не удалось открыть input.txt" << std::endl;
        return 1;
    }

    //if (!fout.is_open()) {
    //    cerr << "Ошибка! Не удалось создать output.txt\n";
    //    return 1;
    //}
    if (!outputFile.is_open())
    {
        std::cerr << "Ошибка! Не удалось создать output.txt" << std::endl;
        return 1;
    }

    int boardSize;
    std::vector<std::vector<int>> board;

    if (!readTurtleData(inputFile, boardSize, board))
    {
        return 1;
    }

    TurtleResult result = findMinPath(boardSize, board);

    printTurtleResult(result, outputFile);

    return 0;
}