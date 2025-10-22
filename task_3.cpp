#include <iostream>
#include <cstring>
using namespace std;

void blank_left(char *s, int n) {
    int len = strlen(s);

    if(len >= n) return;
    int left = n - len;
    for(int i = len; i >= 0; i--) {
        s[i + left] = s[i];
    }

    for (int i = 0; i < left; i++) {
        s[i] = ' ';
    }
}

int main() {
    int size = 20;
    char mas[size];

    cout << "Enter something:\n";
    cin.getline(mas, size);

    int n;
    cout << "Enter length: ";
    cin >> n;

    blank_left(mas, n);

    cout << "res:" << mas << "." << endl;
    return 0;
}