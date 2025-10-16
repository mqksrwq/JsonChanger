#include "JsonRepository.h"
#include <iostream>
#include <thread>
#include <chrono>
#include <locale>
#include <atomic>
#include <signal.h>

using namespace std;

atomic<bool> stopProgram(false);

// обработчик на Ctrl + C для Linux
void signalHandler(int signal)
{
    stopProgram = true;
}

int main()
{
    setlocale(LC_ALL, "ru_RU.UTF-8");    // локализация вывода
    string fileName = "monitoring.json"; // имя Json файла
    JsonRepository jRepo(fileName);      // создание экземпляра класс JsonRepository
    chrono::seconds interval(10);        // инициализация интервала в 10 секунд

    signal(SIGINT, signalHandler);
    cout << "Start. Press Ctrl + C to stop..." << endl;

    while (!stopProgram)
    {

        ///////////////////
        jRepo.updateJson();
        jRepo.saveToFile();
        ///////////////////

        cout << "File updated" << endl;
        jRepo.print();
        cout << "\nPress Ctrl + C to stop..." << endl;

        this_thread::sleep_for(interval); // задержка
    }

    cout << "Stop program......" << endl;
    return 0;
}