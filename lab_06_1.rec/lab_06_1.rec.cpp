#include <iostream>
#include <iomanip>
#include <ctime>
#include <cstdlib>

using namespace std;

void fill_array(int* arr, int size, int max, int min, int index); // Заповнення масиву випадковими числами  
void print_array(int* arr, int size, int index); // Виведення масиву на екран   
void process_array(int* arr, int size, int& count, int& sum, int index); // Обробка масиву  

int main()
{
    srand(time(NULL));
    int n = 24;
    int* p = new int[n];
    int count = 0;
    int sum = 0;

    fill_array(p, n, 14, -10, 0);

    cout << "array1:" << endl;

    print_array(p, n, 0);
    cout << endl;
    cout << endl;

    process_array(p, n, count, sum, 0);

    cout << "array2:" << endl;
    print_array(p, n, 0);

    cout << "sum = " << sum << endl;
    cout << "count = " << count << endl;


    delete[] p;
    return 0;
}
void process_array(int* arr, int size, int& count, int& sum, int index)
{
    if (index < size)
    {
        if (arr[index] > 0 || index % 2 == 0)
        {
            count++;
            sum += arr[index];
            arr[index] = 0;
        }
        process_array(arr, size, count, sum, index + 1);
    }
}

void print_array(int* arr, int size, int index)
{
    if (index < size)
    {
        cout << setw(5) << arr[index];
        print_array(arr, size, index + 1);
    }
}

void fill_array(int* arr, int size, int max, int min, int index)
{
    int range = max - min + 1;

    if (index < size)
    {
        arr[index] = min + (rand() % range);
        fill_array(arr, size, max, min, index + 1);
    }
}