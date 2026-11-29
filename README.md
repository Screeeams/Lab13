# Домашнее задание к работе номер 13

## Условие задачи:

Определить число слов в введенной строке, написанных с большой буквы (для ввода строки с пробелами использовать функцию fgets), Вариант 24

## 1.Алгоритм и блок схема:

### Алгоритм:

1.Начало
2.Объявление массива символов и переменных count и in_word
3.Очистка буфера ввода и считывание строки с пробелами через fgets
4.Посимвольный проход по строке в цикле for
5.Если текущий символ является буквой, проверка начала нового слова и заглавной буквы через isupper с увеличением count и установка in_word = 1; иначе сброс in_word = 0
6.Вывод результата
7.Конец

### Блок-схема:

<img width="768" height="1376" alt="image" src="https://github.com/user-attachments/assets/3af7e0b0-0877-41a8-97c1-f93c1f0a3d93" />


## 2.Реализация программы

```c
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
#include <ctype.h>
#include <Windows.h>

#define N 100

void task1();
void task2();
void task3();

int main() {
	setlocale(LC_ALL, "RUS");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	puts("Задание 1:");
	task1();

	puts("\nЗадание 2:");
	task2();

	puts("\nЗадание 3 (ДЗ):");
	task3();

	return 0;
}

void task1() {
	char name[50];
	char greeting[N];

	puts("Пожалуйста, введите ваше имя: ");
	scanf("%49s", name);

	strcpy(greeting, "Привет, ");
	strcat(greeting, name);
	puts(greeting);

	for (int i = 0; name[i] != '\0'; i++) {
		name[i] = (char)toupper((unsigned char)name[i]);
	}

	strcpy(greeting, "Привет, ");
	strcat(greeting, name);
	puts(greeting);

	int len = (int)strlen(greeting);
	while (len < 40) {
		greeting[len] = '!';
		len++;
	}
	greeting[len] = '\0';
	puts(greeting);
}

void task2() {
	char name[50];
	char new_name[150];
	char greeting[200];

	puts("Пожалуйста, введите ваше имя: ");
	scanf("%49s", name);

	int j = 0;
	for (int i = 0; name[i] != '\0'; i++) {
		if (isupper((unsigned char)name[i])) {
			new_name[j++] = name[i];
			new_name[j++] = name[i];
			new_name[j++] = name[i];
		}
		else {
			new_name[j++] = name[i];
		}
	}
	new_name[j] = '\0';

	strcpy(greeting, "Привет, ");
	strcat(greeting, new_name);
	strcat(greeting, "!");
	puts(greeting);
}

void task3() {
	char str[256];
	int count = 0;
	int in_word = 0;
	int c;

	while ((c = getchar()) != '\n' && c != EOF);

	puts("Введите строку: ");
	fgets(str, sizeof(str), stdin);

	for (int i = 0; str[i] != '\0'; i++) {
		unsigned char ch = (unsigned char)str[i];
		if (isalpha(ch)) {
			if (!in_word && isupper(ch)) {
				count++;
			}
			in_word = 1;
		}
		else {
			in_word = 0;
		}
	}

	printf("Количество слов с большой буквы: %d\n", count);
}
```

## 3.Вывод: Я написал консольную программу на C для обработки строк и подсчета количества слов, начинающихся с заглавной буквы, с использованием fgets и функций библиотеки ctype.h

## 4.Информация о разработчике:

Серебряков Артем Григорьевич, бТИИ-261
