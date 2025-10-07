#include <iostream>

void print(int* mass, int size)
{
    for (int i = 0; i < size; i++)
        std::cout << mass[i] << " ";

    std::cout << std::endl;
}

int main()
{
    const int size{ 9 };
    int mass[size]{ 1 , 2 , 3 , 4, 5, 6, 7, 8 , 9 };
    print(mass, size);

  
    const int size1{ 4 };
    int mass1[size1]{ 6, 5, 4, 8 };
    print(mass1, size1);


    const int size2{ 5 };
    int mass2[size2]{ 1, 4, 3, 7, 5 };
    print(mass2, size2);

    return EXIT_SUCCESS;
}