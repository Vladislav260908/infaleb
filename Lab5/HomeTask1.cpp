#include <iostream>
#include <string>
#include <cmath>
#include <stdexcept>   // std::invalid_argument   // ИЗМ: подключены исключения
#include <Windows.h>
using namespace std;

// R = x * lg(y). Логарифм существует только при y > 0
float CalculateR(float x, float y) {   // ИЗМ: R вынесен в функцию
    if (y <= 0) {   // ИЗМ: проверка аргумента логарифма
        throw invalid_argument("y должен быть > 0");
    }
    return x * log10(y);
}

// S = sec(x) * кубический корень из y, где sec(x) = 1 / cos(x)
float CalculateS(float x, float y) {   // ИЗМ: S вынесен в функцию
    float cosX = cos(x);
    // cos(x) в float почти никогда не равен нулю точно, поэтому сравниваем с малым числом
    if (fabs(cosX) < 1e-6f) {   // ИЗМ: защита от деления на ноль
        throw invalid_argument("cos(x) = 0, sec(x) не существует");
    }
    float sec = 1 / cosX;
    return sec * cbrt(y);   // cbrt работает и с отрицательными числами
}

// C = наибольшее из R и S
float CalculateC(float R, float S) {   // ИЗМ: C вынесен в функцию
    return R > S ? R : S;
}

int main()
{
    float x, y;
    cin >> x >> y;

    if (cin.fail()) {   // ИЗМ: проверка ввода   // ввели не число
        cout << "Ошибка: нужно ввести два числа" << endl;
        return 1;
    }

    try {   // ИЗМ: перехват исключений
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
