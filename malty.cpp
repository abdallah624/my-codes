#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    std::srand(static_cast<unsigned>(std::time(nullptr)));
    int number = std::rand() % 100 + 1;
    int guess = 0;

    std::cout << "لعبة تخمين الرقم (من 1 إلى 100)!\n";

    while (guess != number) {
        std::cout << "أدخل تتتتتتخمينك: ";
        std::cin >> guess;

        if (guess > number)
            std::cout << "رقم أكبر من المطلوب. جرب رقمًا أصغر!\n";
        else if (guess < number)
            std::cout << "رقم أصغر من المطلوب. جرب رقمًا أكبر!\n";
        else
            std::cout << "ممتاز! لقد خمنت الرقم الصحيح.\n";
    }

    return 0;
}
