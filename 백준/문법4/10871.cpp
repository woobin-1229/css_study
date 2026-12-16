#include <iostream>

int main()
{
    int n, x;
    
    std::cin >> n >> x;

    int* array_pt_a = new int[n];
    for (int i = 0; i < n; i++)
    {
        std::cin >> array_pt_a[i];
    }
    for (int i = 0; i < n; i++)
    {
        if (array_pt_a[i] < x)
            std::cout << array_pt_a[i] << " ";
    }

    delete[] array_pt_a;
}
