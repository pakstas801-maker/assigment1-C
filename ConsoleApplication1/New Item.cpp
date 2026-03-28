#include <iostream>
#include <vector>
#include <string>
#include <cmath>
#include <algorithm>

using namespace std;


int task1(int n, int arr[]) {
    int minVal = arr[0];
    for (int i = 1; i < n; i++) if (arr[i] < minVal) minVal = arr[i];
    return minVal;
}


double task2(int n, int arr[]) {
    double sum = 0;
    for (int i = 0; i < n; i++) sum += arr[i];
    return sum / n;
}


string task3(int n) {
    if (n < 2) return "Composite";
    for (int i = 2; i <= sqrt(n); i++) if (n % i == 0) return "Composite";
    return "Prime";
}
long long task4(int n) {
    if (n <= 1) return 1;
    return n * task4(n - 1);
}


int task5(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return task5(n - 1) + task5(n - 2);
}


long long task6(int a, int n) {
    if (n == 0) return 1;
    return a * task6(a, n - 1);
}

void task7(string s, int l, int r) {
    if (l == r) cout << s << " ";
    else {
        for (int i = l; i <= r; i++) {
            swap(s[l], s[i]);
            task7(s, l + 1, r);
            swap(s[l], s[i]);
        }
    }
}

string task8(string s) {
    for (char c : s) if (!isdigit(c)) return "No";
    return "Yes";
}

int task9(int n, int k) {
    if (k == 0 || k == n) return 1;
    return task9(n - 1, k - 1) + task9(n - 1, k);
}

int task10(int a, int b) {
    if (b == 0) return a;
    return task10(b, a % b);
}

int main() {
    setlocale(LC_ALL, "Russian");
    int choice;
    cout << "¬ыберите номер задачи (1-10): ";
    cin >> choice;

    switch (choice) {
    case 1: {
        int n; cout << "¬ведите n: "; cin >> n;
        int* a = new int[n];
        for (int i = 0; i < n; i++) cin >> a[i];
        cout << "Min: " << task1(n, a) << endl;
        delete[] a; break;
    }
    case 2: {
        int n; cout << "¬ведите n: "; cin >> n;
        int* a = new int[n];
        for (int i = 0; i < n; i++) cin >> a[i];
        cout << "Average: " << task2(n, a) << endl;
        delete[] a; break;
    }
    case 3: {
        int n; cout << "¬ведите n: "; cin >> n;
        cout << task3(n) << endl; break;
    }
    case 4: {
        int n; cout << "¬ведите n: "; cin >> n;
        cout << "n!: " << task4(n) << endl; break;
    }
    case 5: {
        int n; cout << "¬ведите n: "; cin >> n;
        cout << "Fibonacci: " << task5(n) << endl; break;
    }
    case 6: {
        int a, n; cout << "¬ведите a и n: "; cin >> a >> n;
        cout << "Result: " << task6(a, n) << endl; break;
    }
    case 7: {
        string s; cout << "¬ведите строку: "; cin >> s;
        task7(s, 0, s.length() - 1); cout << endl; break;
    }
    case 8: {
        string s; cout << "¬ведите строку: "; cin >> s;
        cout << task8(s) << endl; break;
    }
    case 9: {
        int n, k; cout << "¬ведите n и k: "; cin >> n >> k;
        cout << "Result: " << task9(n, k) << endl; break;
    }
    case 10: {
        int a, b; cout << "¬ведите a и b: "; cin >> a >> b;
        cout << "GCD: " << task10(a, b) << endl; break;
    }
    default: cout << "Ќеверный выбор." << endl;
    }
    return 0;
}