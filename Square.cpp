#include <iostream>
using namespace std;

int square(int num) {
    return num * num;
}

int multiplyBy3(int num) {
    return num * 3;
}

int main()
{
    cout << square(40) << "\n";
    cout << multiplyBy3(30) << "\n";

}