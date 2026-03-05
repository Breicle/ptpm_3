#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

struct Person {
    string surname;
    string gender;
    string status;
    int children;
};

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int da;
    cout << "Введите количество анкет: ";
    cin >> da;

    Person a[100];
    string result[100];
    int k = 0;

    for (int i = 0; i < da; i++) {

        cout << "\nАнкета " << i + 1 << endl;

        cout << "Фамилия: ";
        cin >> a[i].surname;

        cout << "Пол (man/girl): ";
        cin >> a[i].gender;

        if (a[i].gender == "girl") {
            int year;
            cout << "Год рождения: ";
            cin >> year;
        }
        else {
            cout << "Семейное положение (холост/женат): ";
            cin >> a[i].status;

            cout << "Количество детей: ";
            cin >> a[i].children;

            if (a[i].status == "холост" && a[i].children == 0) {
                result[k] = a[i].surname;
                k++;
            }
        }
    }

    for (int i = 0; i < k - 1; i++) {
        for (int j = i + 1; j < k; j++) {
            if (result[i] > result[j]) {
                string temp = result[i];
                result[i] = result[j];
                result[j] = temp;
            }
        }
    }

    cout << "\nСписок холостых мужчин без детей:\n";

    for (int i = 0; i < k; i++) {
        cout << result[i] << endl;
    }

    
}