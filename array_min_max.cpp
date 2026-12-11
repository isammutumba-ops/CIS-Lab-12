#include <cstdlib>
#include <ctime>
#include <iostream>

int main()
{
    const int SIZE = 5;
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

    // Start with real data so negative and positive arrays both work.
    int minimum = values[0];
    int maximum = values[0];
    for (int index = 1; index < SIZE; index++)
    {
        if (values[index] < minimum)
        {
            minimum = values[index];
        }
        if (values[index] > maximum)
        {
            maximum = values[index];
        }
    }

    std::cout << "Minimum: " << minimum << std::endl;
    std::cout << "Maximum: " << maximum << std::endl;
    return 0;
}
