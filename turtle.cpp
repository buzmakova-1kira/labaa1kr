#include "turtle.h"
#include <iostream>
#include <algorithm>
#include <limits>

//FIX_ME: отсутствуют переносы строк после {

bool readTurtleData(std::ifstream& inputFile,
    int& boardSize,
    std::vector<std::vector<int>>& board)
{
    //FIX_ME: неинформативное имя переменной
    //int n;
    //fin >> n;
    inputFile >> boardSize;

    //FIX_ME: непонятные числа
    //if (n <= 1 || n >= 80) {
    //    cerr << "Некорректный размер доски! Допустимый диапазон: 1 < N < 80\n";
    //    return 1;
    //}
    const int MIN_SIZE = 2;
    const int MAX_SIZE = 79;

    if (inputFile.fail() || boardSize < MIN_SIZE || boardSize > MAX_SIZE)
    {
        std::cerr << "Некорректный размер доски! Допустимый диапазон: 1 < N < 80" << std::endl;
        return false;
    }

    //FIX_ME неинформативные имена
    //vector<vector<int>> board(n, vector<int>(n));
    //vector<pair<int, int>> errors;
    board.assign(boardSize, std::vector<int>(boardSize));

    // Чтение данных из файла
    //FIX_ME: непонятные i, j и отсутствие проверки чтения
    //for (int i = 0; i < n; ++i) {
    //    for (int j = 0; j < n; ++j) {
    //        fin >> board[i][j];
    //        if (board[i][j] < 0 || board[i][j] > 100) {
    //            errors.push_back(make_pair(i, j));
    //        }
    //    }
    //}
    for (int row = 0; row < boardSize; ++row)
    {
        for (int col = 0; col < boardSize; ++col)
        {
            if (!(inputFile >> board[row][col]))
            {
                std::cerr << "Ошибка! Недостаточно данных в файле" << std::endl;
                return false;
            }

            const int MIN_VALUE = 0;
            const int MAX_VALUE = 100;

            if (board[row][col] < MIN_VALUE || board[row][col] > MAX_VALUE)
            {
                std::cerr << "Ошибка! Значение вне диапазона [0, 100]" << std::endl;
                return false;
            }
        }
    }

    return true;
}

TurtleResult findMinPath(int boardSize,
    const std::vector<std::vector<int>>& board)
{
    TurtleResult result;
    result.isValid = false;
    result.minSum = 0;

    //FIX_ME: неинформативное имя dp
    //vector<vector<int>> dp(n, vector<int>(n));
    std::vector<std::vector<int>> minPathSum(boardSize, std::vector<int>(boardSize));

    //FIX_ME: непонятные индексы
    //dp[n - 1][0] = board[n - 1][0];
    const int START_ROW = boardSize - 1;
    const int START_COL = 0;
    minPathSum[START_ROW][START_COL] = board[START_ROW][START_COL];

    // Заполнение нижней строки
    //for (int j = 1; j < n; ++j) {
    //    dp[n - 1][j] = dp[n - 1][j - 1] + board[n - 1][j];
    //}
    for (int col = 1; col < boardSize; ++col)
    {
        minPathSum[boardSize - 1][col] = minPathSum[boardSize - 1][col - 1] + board[boardSize - 1][col];
    }

    // Заполнение левого столбца
    //for (int i = n - 2; i >= 0; --i) {
    //    dp[i][0] = dp[i + 1][0] + board[i][0];
    //}
    for (int row = boardSize - 2; row >= 0; --row)
    {
        minPathSum[row][0] = minPathSum[row + 1][0] + board[row][0];
    }

    // Заполнение остальных клеток
    //for (int i = n - 2; i >= 0; --i) {
    //    for (int j = 1; j < n; ++j) {
    //        dp[i][j] = min(dp[i + 1][j], dp[i][j - 1]) + board[i][j];
    //    }
    //}
    for (int row = boardSize - 2; row >= 0; --row)
    {
        for (int col = 1; col < boardSize; ++col)
        {
            int fromBelow = minPathSum[row + 1][col];
            int fromLeft = minPathSum[row][col - 1];
            minPathSum[row][col] = std::min(fromBelow, fromLeft) + board[row][col];
        }
    }

    // Вывод результата
    //FIX_ME: непонятные индексы
    //int result = dp[0][n - 1];
    const int TARGET_ROW = 0;
    const int TARGET_COL = boardSize - 1;
    result.minSum = minPathSum[TARGET_ROW][TARGET_COL];
    result.isValid = true;

    return result;
}

void printTurtleResult(const TurtleResult& result,
    std::ofstream& outputFile)
{
    if (!result.isValid)
    {
        std::cout << "Решение не найдено!" << std::endl;
        return;
    }

    //FIX_ME: fout без std::
    //fout << result;
    if (outputFile.is_open())
    {
        outputFile << result.minSum;
    }

    //cout << "Минимальная сумма пути: " << result << endl;
    std::cout << "Минимальная сумма пути: " << result.minSum << std::endl;
}