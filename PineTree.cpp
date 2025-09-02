// Online C++ compiler to run C++ program online
#include <iostream>

using namespace std;

int main() {

    int rows;
    
    cout << "Enter rows of triangle: ";
    cin >> rows;

    // pine tree
    // pine tree - leaves
    for (int i = 1; i <= rows; i++)
    {
        
        for(int h = 1; h <= rows - i; h++)
        {
            cout << " ";
        }
        
        for (int j = 1; j <= 2 * i - 1; j++)
        {
            cout << "*";
        }
        cout << "\n";
    }
    
    // pine tree - trunk
    for (int i = 1; i <= rows - 2; i++)
    {
        for(int h = 1; h <= rows-1; h++)
        {
            cout << " ";
        }
        for (int j = 1; j <= 1; j++)
        {
            cout << "*\n";
        }
    }
    

    return 0;
}
