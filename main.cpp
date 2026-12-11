// считаем гласные и согласные в тексте (кириллица и латиница)
// цифры, пробелы и знаки препинания пропускаем

#include <iostream>
#include <string>
#include <windows.h> // чтобы русские буквы в консоли не ломались

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    std::string g = "аеёиоуыэюяАЕЁИОУЫЭЮЯaeiouAEIOU";  // гласные
    std::string s = "бвгджзйклмнпрстфхцчшщБВГДЖЗЙКЛМНПРСТФХЦЧШЩbcdfghjklmnpqrstvwxyzBCDFGHJKLMNPQRSTVWXYZ";  // согласные

    std::string t;
    std::cout << "Напишите текст: ";
    std::getline(std::cin, t);  // читаем с клавиатуры всю строку целиком

    int g_count = 0;
    int s_count = 0;

    // русская буква в UTF-8 занимает 2 байта, а латиница 1 байт,
    // поэтому сначала смотрим, длинная буква или короткая
    for (size_t i = 0; i < t.size(); i++) {
        std::string letter;
        if ((unsigned char)t[i] >= 128) {
            // байт больше 127: это начало русской буквы, берём 2 байта
            letter = t.substr(i, 2);
            i++;  // лишний шаг, потому что буква длинная
        } else {
            // байт меньше 128: это латиница, цифра или знак, берём 1 байт
            letter = t.substr(i, 1);
        }

        // ищем букву в наборах. npos значит "не нашли"
        if (g.find(letter) != std::string::npos) {
            g_count++;  // гласная
        } else if (s.find(letter) != std::string::npos) {
            s_count++;  // согласная
        }
        // не нашли ни там, ни там: это цифра, пробел или знак, пропускаем
    }

    std::cout << "Гласных: " << g_count << "\n";
    std::cout << "Согласных: " << s_count << "\n";
    return 0;
}