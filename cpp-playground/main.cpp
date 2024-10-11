#include <iostream>
#include <fstream>
using namespace std;


int main() {
    cin.tie(0)->sync_with_stdio(0);

    fstream myFile("test.txt"); 
    string text;

    while (getline(myFile, text)) {
        cout << text;
    }

    myFile.close();

    return 0;
}