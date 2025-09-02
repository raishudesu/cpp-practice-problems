// Online C++ compiler to run C++ program online
#include <iostream>

using namespace std;

int main() {

    int rows;
    
    cout << "Enter rows of triangle: ";
    cin >> rows;
    
    
    // right triangle
    for (int i = 1; i <= rows; i++)
    {
        for (int j =1; j <= rows - (rows - i); j++)
        {
            cout << "*";
        }
        cout << "\n";
    }
    
    cout << "\n";

    // reversed right triangle
    for (int i = 1; i <= rows; i++)
    {
        for (int j = rows; j >= i; j--)
        {
            cout << "*";
        }
        cout << "\n";
    }
    

    return 0;
}
