#include <iostream>
#include <iomanip>
#include "player.h"
#include "strategy.h"

std::ostream& operator << (std::ostream& os, const Bid bid) {
    return os << bid.quantity << " " << bid.number;
}

int main()
{
    Player player("MyName");

    std::cout << "all_dices " << all_dices << std::endl;

    Player opponent1("VilOne");
    Player opponent2("VilTwo");
    Player opponent3("VilThree");

    std::cout << "all_dices " << all_dices << std::endl;

    std::cout << player.GetName() << std::endl;
    std::vector<int> v = player.GetCup();
    for (int i = 0; i < v.size(); ++i) {
        std::cout << v[i] << " ";
    }
    std::cout << std::endl << std::endl << std::endl;

  //  Strategy(opponent1);

    player.MakeBid(3, 2); 

    std::cout <<std::endl<< std::endl << "actual_bid: " << actual_bid << std::endl;

    std::cout << std::fixed << std::setprecision(2);
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
