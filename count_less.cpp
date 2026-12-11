#include <cstdlib>
#include <ctime>
#include <iostream>

int main()
{
    const int SIZE = 10;
    const int RANDOM_LIMIT = 100;
    int values[SIZE];

    std::srand(static_cast<unsigned int>(std::time(nullptr)));
    for (int index = 0; index < SIZE; index++)
    {
        values[index] = std::rand() % RANDOM_LIMIT;
    }

    std::cout << "Array: ";
    for (int index = 0; index < SIZE; index++)
    {
        std::cout << values[index] << ' ';
    }
    std::cout << std::endl;

    int target;
    std::cout << "Enter an integer target: ";
    std::cin >> target;

    int count = 0;
    for (int index = 0; index < SIZE; index++)
    {
        if (values[index] < target)
        {
            count++;
        }
    }

    std::cout << "Target: " << target << std::endl;
    std::cout << "Count below target: " << count << std::endl;
    return 0;
}
