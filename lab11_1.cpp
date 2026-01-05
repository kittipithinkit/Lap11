#include <iostream>
#include <string>
#include <ctime>
#include <cstdlib>

using namespace std;

int main() {
    
    string grades[] = {"A", "B+", "B", "C+", "C", "D+", "D", "F", "W"};
    
    cout << "Press Enter 3 times to reveal your future." << endl;
    cin.get();
    cin.get();
    cin.get();
    srand(time(0));
    int i = rand() % 9; 
    cout << "You will get " << grades[i] << " in this 261102." << endl;
    
    return 0;
}