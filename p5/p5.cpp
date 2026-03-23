
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

const int N = 10;
const int k = 7;

int main()
{
    srand(time(0));
    setlocale(LC_ALL, "ru");

    int M[N];
    int S[k];  

    cout << "Массив S:\n";

    for (int i = 0; i < k; i++) {
        S[i] = i + 1;
    }

    for (int i = 0; i < k; i++) {
        int j = rand() % k;
        swap(S[i], S[j]);
    }

    for (int i = 0; i < k; i++) {
        cout << S[i] << " ";
    }
    cout << endl << endl;

    cout << "Исходный массив M:\n";

    for (int i = 0; i < N; i++) {
        M[i] = rand() % k + 1;
    }

    // Выводим исходный M
    for (int i = 0; i < N; i++) {
        cout << M[i] << " ";
    }
    cout << endl << endl;

    cout << "Зашифрованный массив M:\n";
    for (int i = 0; i < N; i++) {
        M[i] = S[M[i] - 1];// В S индекс должен быть от 0 до k-1, поэтому M[i]-1
    }

    for (int i = 0; i < N; i++) {
        cout << M[i] << " ";
    }
    cout << endl << endl;

    int i;
    cout << "Введите индекс i (от 0 до " << N - 1 << "): ";
    cin >> i;

    int S_inv[k + 1];

    for (int j = 0; j < k; j++) {
        S_inv[S[j]] = j + 1;  // S[j] содержит число, которое переходит в j+1
    }

    int P = S_inv[M[i]];

    cout << "\nРезультат расшифровки:\n";
    cout << "M[" << i << "] (зашифрованное) = " << M[i] << endl;
    cout << "Расшифрованное значение P = " << P << endl;

}

// 2
/*
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

const int MAX_EMAILS = 50;
const int MAX_LEN = 100;

// Проверка символа
bool isEmailChar(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') ||
        (c >= '0' && c <= '9') || c == '.' || c == '@' || c == '_' || c == '-';
}

// Проверка email
bool isValidEmail(const char* email) {
    if (email[0] == '\0') return false;

    // Поиск @
    int atPos = -1, len = 0;
    while (email[len]) {
        if (email[len] == '@') atPos = len;
        len++;
    }

    if (atPos <= 0 || atPos >= len - 1) return false;

    // Поиск точки после @
    bool hasDot = false;
    for (int i = atPos + 1; i < len; i++) {
        if (email[i] == '.') hasDot = true;
    }
    if (!hasDot || email[atPos + 1] == '.') return false;

    // Проверка всех символов
    for (int i = 0; i < len; i++) {
        if (!isEmailChar(email[i])) return false;
    }

    // Проверка первого и последнего символа
    char first = email[0];
    char last = email[len - 1];
    if (first == '.' || first == '-' || first == '_') return false;
    if (last == '.' || last == '-' || last == '_') return false;

    return true;
}

int main() {
    setlocale(LC_ALL, "Russian");

    // Массив для хранения email
    char emails[MAX_EMAILS][MAX_LEN];
    int emailCount = 0;

    char text[] =
        "Контакты: support@company.com, sales@company.ru, "
        "john.doe_123@gmail.com, info@company.org.uk, "
        "user-name@mail.ru, test.email_123@yandex.ru. "
        "Некорректные: @missing.com, test@, user@.com, кириллица@mail.ru";

    cout << "Текст: " << text << "\n\n";

    // Поиск email
    char current[MAX_LEN];
    int curPos = 0;

    for (int i = 0; text[i] != '\0'; i++) {
        if (isEmailChar(text[i])) {
            if (curPos < MAX_LEN - 1) {
                current[curPos++] = text[i];
            }
        }
        else {
            if (curPos > 0) {
                current[curPos] = '\0';
                if (isValidEmail(current) && emailCount < MAX_EMAILS) {
                    // Копируем email в массив
                    int j = 0;
                    while (current[j] != '\0' && j < MAX_LEN - 1) {
                        emails[emailCount][j] = current[j];
                        j++;
                    }
                    emails[emailCount][j] = '\0';
                    emailCount++;
                }
                curPos = 0;
            }
        }
    }

    // Проверка последнего
    if (curPos > 0) {
        current[curPos] = '\0';
        if (isValidEmail(current) && emailCount < MAX_EMAILS) {
            int j = 0;
            while (current[j] != '\0' && j < MAX_LEN - 1) {
                emails[emailCount][j] = current[j];
                j++;
            }
            emails[emailCount][j] = '\0';
            emailCount++;
        }
    }

    // Вывод результатов
    cout << "Найденные email адреса (" << emailCount << "):\n";
    for (int i = 0; i < emailCount; i++) {
        cout << i + 1 << ". " << emails[i] << endl;
    }

    return 0;
}
*/