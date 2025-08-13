
#include <iostream>

const int LostNumber = 15;

void EvenOddNum(int endNum, bool odd = false) {
    for (int i = odd; i <= endNum; i += 2) std::cout << i << " ";
}

int main()
{
    for (int i = 0; i <= LostNumber; i += 2) std::cout << i << " ";

    std::cout << "\n----------------\n";

    EvenOddNum(44, true);

}

