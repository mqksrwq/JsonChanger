#include "JsonRepository.h"
#include <fstream>
#include <iostream>
#include <cstdlib>

// конструктор репозитория
JsonRepository::JsonRepository(std::string &fileName) : fileName(fileName)
{
    std::ifstream file(this->fileName);
    if (file.is_open())
    {
        file >> data;
    }
    else
    {
        data = {};
    }
}

// имитация обновления репозитория
void JsonRepository::updateJson()
{
    data["net"]["rssi"] = rand();
    data["net"]["rsrp"] = rand();
    data["net"]["rsrq"] = rand();
    data["net"]["sinr"] = rand();
}

// сохранение обработанного репозитория в файл
void JsonRepository::saveToFile()
{
    std::ofstream file(fileName);
    if (file.is_open())
    {
        file << std::setw(4) << data;
    }
}

// вывод репозитория в консоль
void JsonRepository::print()
{
    std::cout << data.dump(4) << std::endl;
    std::cout.flush(); // сброс буфера для корректного вывода
}