#include <iostream>
using namespace std;
void addition();
void substraction();
void multiplay();
void divition();
int main()
{
    int ch;
    do
    {
        cout << "\n.............statement...............";
        cout << "\n 1. Addition: \n 2. Substruction: \n 3. Multiplay: \n 4. Divition:";
        cout << "\n Enter the your choice:";
        cin >> ch;
        switch (ch)
        {
        case 1:
            addition();
            break;
        case 2:
            substraction();
            break;
        case 3:
            multiplay();
            break;
        case 4:
            divition();
            break;
        default:
            cout << ("\n invalid input");
        }
    } while (ch != 5);
}
void addition()
{
    int a, b, c;
    cout << "\n Enter the first no";
    cin >> a;
    cout << "\n Enter the second no";
    cin >> b;
    c = a + b;
    cout << "\n sum of the no" << c;
}
void substraction()
{
    int a, b, c;
    cout << "\n Enter the first no";
    cin >> a;
    cout << "\n Enter the second no";
    cin >> b;
    c = a - b;
    cout << "\n substraction of no" << c;
}
void multiplay()
{
    int a, b, c;
    cout << "\n Enter the first no";
    cin >> a;
    cout << "\n Enter the second no";
    cin >> b;
    c = a * b;
    cout << "\n multiplay of no" << c;
}
void divition()
{
    int a, b, c;
    cout << "\n Enter the first no";
    cin >> a;
    cout << "\n Enter the second no";
    cin >> b;
    c = a / b;
    cout << "\n divition of no" << c;
}