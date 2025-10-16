#pragma once
#include "json.hpp"

// класс Json репозитория
class JsonRepository
{
private:
    nlohmann::json data;  // Json файл
    std::string fileName; // имя файла для обработки

public:
    JsonRepository(std::string &fileName);
    void updateJson();
    void saveToFile();
    void print();
};