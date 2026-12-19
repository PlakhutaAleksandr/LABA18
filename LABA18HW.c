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