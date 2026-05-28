#include<iostream>
#include<windows.h>


int main ()

{ 
    SetConsoleCP (1251);
    SetConsoleOutputCP (1251);

    int number;
    int sum = 0;

    do 
    {
        std::cout << "Введите целое число или число '0', чтобы закончить:\n";
        std::cin >> number;

        if (number != 0)
        {
            sum += number;
            std::cout << "Текущая сумма: " << sum <<"\n\n"; 
        // я добавила вывод промежуточной суммы введенных чисел от себя
        }
        
    }
    while (number != 0);

    std::cout << "Сумма: " << sum << std::endl;

    return 0;
}