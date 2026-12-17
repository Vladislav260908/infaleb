#include <iostream>
#include <string>
#include <cmath>
#include <stdexcept>   
#include <Windows.h>
using namespace std;

float CalculateR(float x, float y) {
    if (y <= 0) {
        throw invalid_argument("y должен быть > 0");
    }
    return x * log10(y);
}


float CalculateS(float x, float y) {
    float cosX = cos(x);

    if (fabs(cosX) < 1e-6f) {
        throw invalid_argument("cos(x) = 0, sec(x) не существует");
    }
    float sec = 1 / cosX;
    return sec * cbrt(y);   // cbrt работает и с отрицательными числами
}


float CalculateC(float R, float S) {
    return R > S ? R : S;
}

int main()
{
    float x, y;
    cin >> x >> y;

    if (cin.fail()) {
        cout << "Ошибка: нужно ввести два числа" << endl;
        return 1;
    }

    try {
        float R = CalculateR(x, y);
        float S = CalculateS(x, y);
        float C = CalculateC(R, S);

        cout << "R = " << R << "\n";
        cout << "S = " << S << "\n";
        cout << "C = " << C << endl;
    }
    catch (const invalid_argument& e) {
        cout << "Ошибка: " << e.what() << endl;
    }
    system("pause");
    return 0;
}
