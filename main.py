def is_palindrome(text): #Проверяет, является ли строка палиндромом
    cleaned = text.lower().replace(" ", "")
    return cleaned == cleaned[::-1]


def is_anagram(text1, text2): #Проверяет, являются ли две строки анаграммами
    s1 = sorted(text1.lower().replace(" ", "")) 
    s2 = sorted(text2.lower().replace(" ", "")) 
    return s1 == s2


def count_words(text):
    return len(text.split()) #Возвращает количество слов в строке

if __name__ == "__main__":
    text = input("Введите строку для проверки на палиндром: ")
    if is_palindrome(text):
        print("Да, это палиндром")
    else:
        print("Нет, это не палиндром")

    word1 = input("Введите первое слово для проверки на анаграмму: ")
    word2 = input("Введите второе слово для проверки на анаграмму: ")
    if is_anagram(word1, word2):
        print("Да, это анаграммы")
    else:
        print("Нет, это не анаграммы")

    print("\n=== Подсчёт слов ===")
    sentence = input("Введите предложение для подсчёта слов: ")
    print("Количество слов:", count_words(sentence))