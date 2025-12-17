#include <iostream>
using namespace std;

const int MAX_SIZE = 50;

// ---------- Функції введення та виведення ----------
void inputArray(int a[], int& n) {
    cout << "Введіть розмір масиву (2..50): ";
    cin >> n;

    cout << "Введіть елементи масиву:\n";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
}

void outputArray(const int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

// ---------- Завдання 1 ----------
void task1() {
    int a[MAX_SIZE], n;
    inputArray(a, n);

    cout << "Початковий масив:\n";
    outputArray(a, n);

    int count = 1; // мінімум один різний елемент
    for (int i = 1; i < n; i++) {
        if (a[i] != a[i - 1]) {
            count++;
        }
    }

    cout << "Кількість різних елементів: " << count << endl;
}

// ---------- Завдання 2 ----------
void task2() {
    int a[MAX_SIZE], n;
    inputArray(a, n);

    cout << "Початковий масив:\n";
    outputArray(a, n);

    int K, L;
    cout << "Введіть K і L (1 ≤ K < L ≤ N): ";
    cin >> K >> L;

    // Перехід від 1-індексації до 0-індексації
    K--;
    L--;

    int removed = L - K + 1;

    // Зсув елементів вліво (без допоміжних масивів)
    for (int i = L + 1; i < n; i++) {
        a[i - removed] = a[i];
    }

    n -= removed;

    cout << "Новий розмір масиву: " << n << endl;
    cout << "Масив після видалення:\n";
    outputArray(a, n);
}

// ---------- Головна функція ----------
int main() {
    int choice;

    do {
        cout << "\nМеню:\n";
        cout << "1 - Завдання 1 (Array43)\n";
        cout << "2 - Завдання 2 (Array91)\n";
        cout << "0 - Вихід\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        switch (choice) {
        case 1:
            task1();
            break;
        case 2:
            task2();
            break;
        case 0:
            cout << "Завершення програми.\n";
            break;
        default:
            cout << "Невірний вибір!\n";
        }
    } while (choice != 0);

    return 0;
}
