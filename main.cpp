#include <iostream>
#include "Student.h"

using namespace std;

int main() {
    int n;
    cout << "Введіть кількість студентів: ";
    cin >> n;

    Student* Group = new Student[n];

    for (int i = 0; i < n; i++) {
        cout << endl << "Студент " << i + 1 << ":" << endl;
        Group[i].input();
    }

    cout << endl << "Студенти із середнім балом більше 72.0:" << endl;

    bool found = false;
    for (int i = 0; i < n; i++) {
        if (Group[i].average() > 72.0) {
            Group[i].print();
            found = true;
        }
    }

    if (!found) {
        cout << "Таких студентів немає" << endl;
    }

    delete[] Group;
    return 0;
}
