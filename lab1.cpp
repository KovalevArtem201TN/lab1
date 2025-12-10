#include <iostream>
#include <locale>
using namespace std;

class Range {
private:
    double first;
    double second;

public:
    Range(double f, double s) : first(f), second(s) {}

    bool rangeCheck(double value) {
        return (value >= first && value <= second);
    }

    void printRange() {
        cout << "Дiапазон: [" << first << "; " << second << "]" << endl;
    }
};

int main() {
    setlocale(LC_ALL, "Ukrainian");

    double f, s, x;

    cout << "Введiть лiву межу дiапазону: ";
    cin >> f;

    cout << "Введiть праву межу дiапазону: ";
    cin >> s;

    Range r(f, s);

    cout << "Введiть число для перевiрки: ";
    cin >> x;

    r.printRange();

    if (r.rangeCheck(x))
        cout << "Число належить дiапазону." << endl;
    else
        cout << "Число НЕ належить дiапазону." << endl;

    return 0;
}
