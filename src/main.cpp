#include <iostream>

int main(){
    int mode;
    double num1, num2, ans;

    while(true){
        std::cout << "Select mode (1:+, 2:-, 3:*, 4:/, 0:end): ";
        if (!(std::cin >> mode)) break;

        if (mode == 0) break;

        std::cout << "num1: ";
        std::cin >> num1;
        std::cout << "num2: ";
        std::cin >> num2;

        switch (mode)
        {
        case 1:
            ans = num1 + num2;
            break;
        case 2:
            ans = num1 - num2;
            break;
        case 3:
            ans = num1 * num2;
            break;
        case 4:
            if (num2 == 0){
                std::cout << "div0\n";
                continue;
            }
            ans = num1 / num2;
            break;
        default:
            std::cout << "Please re-enter\n";
            continue;
        }

        std::cout << "ans = " << ans << "\n";

    }

    std::cout << "end";
}