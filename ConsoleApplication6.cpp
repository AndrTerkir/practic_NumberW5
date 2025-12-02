#include <iostream>
using namespace std;

int main()
{

    setlocale(LC_ALL, "Rus");
    int x;
    int count = 1;
    cout << "Введите число: ";
    cin >> x;
    while (count != 11) {
        cout << x << " x " << count << " = " << x * count << endl;
        count += 1;
    int _;
    cin >> _;
    return 0;
}