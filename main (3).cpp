#include <iostream>
#include <string>
 
class студент
{
public:
    std::string фио;
    unsigned телефон;
     std::string почта;
    void посмотреть_расписание() 
    {
        std::cout << "фио: " << фио << "\tрасписание: (на вторник) " << std::endl;
    }

    студент(std::string с_фио, unsigned с_телефон, std::string с_почта)
    {
        фио = с_фио;
        телефон = с_телефон;
        почта = с_почта;

       std::cout << "Person has been created" << std::endl;
}
};

int main()
{
    студент с1("Bob", 8900, "мэйл@server1.ru");
    с1.посмотреть_расписание();
}
