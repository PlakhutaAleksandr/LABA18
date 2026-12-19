# Домашнее задание к работе 18

## Условие задач

<img width="1120" height="408" alt="image" src="https://github.com/user-attachments/assets/34ef1c12-879a-4895-b230-dd07a3e2a649" />


## 1. Алгоритм и блок-схема.

### Алгоритм

1. **Начало**
2. **Определение структур и функций:**
   - Объявить структуру `Date` (`day`, `month`, `year`) и структуру `Footballer` (`surname`, `birth_date`, `club`, `role`, `games`, `birthplace`).
   - Реализовать `calc_age(birth, current)` для точного вычисления возраста с учётом месяца и дня рождения.
   - Реализовать `print_footballer(const Footballer* p)` для форматированного вывода карточки игрока.
3. **Инициализация:**
   - Настроить локаль (`setlocale(LC_ALL, "Russian")`).
   - Задать текущую дату `today = { 19, 12, 2026 }` и массив `players[3]`.
4. **Вывод всех игроков:**
   - В цикле по `i` от `0` до `2` вызвать `print_footballer(&players[i])`.
5. **Фильтрация и вывод подходящих игроков:**
   - Вывести заголовок выборки.
   - В цикле по `i` от `0` до `2` вычислить `age = calc_age(players[i].birth_date, today)`.
   - Если `role == "защитник"`, `age < 20` и `games > 40`, вывести игрока через `print_footballer`.
6. **Конец**

### Блок-схема

<img width="551" height="1758" alt="Диаграмма без названия-Страница-11 drawio" src="https://github.com/user-attachments/assets/7299d31c-d0f6-4d68-9ee8-75cd43caf4dc" />


## 2. Реализация программы

```
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <locale.h>

typedef struct {
    int day;
    int month;
    int year;
} Date;

typedef struct {
    char surname[50];
    Date birth_date;
    char club[50];
    char role[30];
    int games;
    char birthplace[50];
} Footballer;

int calc_age(Date birth, Date current) {
    int age = current.year - birth.year;
    if (current.month < birth.month ||
        (current.month == birth.month && current.day < birth.day)) {
        age--;
    }
    return age;
}

void print_footballer(const Footballer* p) {
    printf("Фамилия: %s, Дата рождения: %02d.%02d.%04d, Клуб: %s, Амплуа: %s, Игр: %d, Место рождения: %s\n",
        p->surname,
        p->birth_date.day,
        p->birth_date.month,
        p->birth_date.year,
        p->club,
        p->role,
        p->games,
        p->birthplace);
}

int main(void) {
    setlocale(LC_ALL, "Russian");

    Date today = { 19, 12, 2026 };

    Footballer players[3] = {
        { "Иванов",{ 15, 5, 2008 }, "Спартак", "защитник",     52, "Москва" },
        { "Петров",{ 10, 3, 2002 }, "Зенит",   "защитник",     65, "Казань" },
        { "Смирнов",{ 20, 8, 2007 }, "ЦСКА",    "нападающий",   48, "Сочи" }
    };

    for (int i = 0; i < 3; i++) {
        print_footballer(&players[i]);
    }

    printf("\nЗащитники младше 20 лет с более чем 40 матчами:\n");
    for (int i = 0; i < 3; i++) {
        int age = calc_age(players[i].birth_date, today);
        if (strcmp(players[i].role, "защитник") == 0 && age < 20 && players[i].games > 40) {
            print_footballer(&players[i]);
        }
    }

    return 0;
}
```

## 3. Результаты работы программы

<img width="2126" height="246" alt="image" src="https://github.com/user-attachments/assets/a3847600-9ddc-4773-972a-a3e61dafba9f" />


## 4. Информация о разработчике

Плахута Александр Андреевич, бТИИ-262
