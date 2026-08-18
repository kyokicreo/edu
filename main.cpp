#include <iostream>
#include <string>
#include <windows.h>
#include <vector>
struct User
{
    std::string login;
    std::string password;
};

int main()
{
    std::vector<User> database;
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    // std::vector<User> database;

    // database.push_back({"lev", "qwerty"});
    // database.push_back({"admin", "12345"});

    // std::cout << "Первый юзер: " << database[0].login << std::endl;
    // std::cout << "Второй юзер: " << database[1].login << std::endl;
    while (true)
    {
        std::cout << "Добро пожаловать в систему аккаунтов" << std ::endl;
        std::cout << "Введите ваше имя \n";
        std::string name = "";
        std::cin >> name;
        std::cout << "Введите ваш пароль \n";
        std::string pass = "";
        std::cin >> pass;
        if (name == "admin" && pass == "key001")
        {
            std::cout << "Добро пожаловать в систему аккаунтов создатель" << std::endl;
            std::cout << "Все логины пароли" << std::endl;
            for (int i = 0; i < database.size(); i++)
            {
                std::cout << "Имя юзера: " << database[i].login << std ::endl;
                std::cout << "Пароль юзера:" << database[i].password << std ::endl;
            }
        }
        else
        {
            database.push_back({name, pass});
        }
    }

    return 0;
}