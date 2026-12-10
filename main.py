g = 'АОУЫЭЯЁЮИЕаоуыэяёюие'
s = 'БВГДЖЗЙКЛМНПРСТФХЦЧШЩбвгджзйклмнпрстфхцчшщ'
g_count = 0
s_count = 0
t = input('Напишите текст: ')
for i in t:
    if i in g:
        g_count += 1
    elif i in s:
        s_count += 1
print('Гласных:', g_count)
print('Согласных:', s_count)