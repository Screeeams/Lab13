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
			if (!in_word) {
				if (isupper(ch)) {
					count++;
				}
				in_word = 1;
			}
		}
		else {
			in_word = 0;
		}
	}

	printf("Количество слов с большой буквы: %d\n", count);
}