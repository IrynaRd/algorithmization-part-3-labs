#include <iostream>
using namespace std;

int main() {
    int mas[10];
    int *ptr = mas;

    cout << "Enter 10 integer numbers:" << endl;
    for(int i = 0; i < 10; i++) {
        cin >> *(ptr + i);
    }

    cout << "Massive:" << endl;    
    for(int i = 0; i < 10; i++) {
        cout << *(ptr + i) << "  ";
    }
    cout << endl;

    for(int i = 0; i < 10; i++) {
        for(int j = i + 1; j < 10; j++) {
            if(*(ptr + i) == *(ptr + j)) {
                cout << *(ptr+j) << endl;
            }
        }
    }

    return 0;
}