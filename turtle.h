#ifndef TURTLE_H
#define TURTLE_H

#include <vector>
#include <fstream>

struct TurtleResult
{
    int minSum;
    bool isValid;
};

bool readTurtleData(std::ifstream& inputFile,
    int& boardSize,
    std::vector<std::vector<int>>& board);

TurtleResult findMinPath(int boardSize,
    const std::vector<std::vector<int>>& board);

void printTurtleResult(const TurtleResult& result,
    std::ofstream& outputFile);

#endif