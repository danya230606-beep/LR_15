#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    string name;
    int birthYear;
    int points[4];

public:
    void input() {
        cout << "Прізвище та ініціали: ";
        cin >> ws;
        getline(cin, name);
        cout << "Рік народження: ";
        cin >> birthYear;
        for (int i = 0; i < 4; i++) {
            cout << "Оцінка з предмета " << i + 1 << ": ";
            cin >> points[i];
        }
    }

    double average() const {
        int sum = 0;
        for (int i = 0; i < 4; i++) {
            sum += points[i];
        }
        return sum / 4.0;
    }

    void print() const {
        cout << name << ", " << birthYear << " р.н." << endl;
    }
};

#endif
