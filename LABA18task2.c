#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <time.h>
#include <locale.h>

static int days_in_month(int year, int mon) {
    static const int mdays[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    if (mon == 1) {
        int leap = ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0));
        return 28 + leap;
    }
    return mdays[mon];
}

int main(void) {
    setlocale(LC_ALL, "Russian");

    time_t t = time(NULL);
    struct tm* mytime = localtime(&t);

    int year = mytime->tm_year + 1900;
    int mon = mytime->tm_mon;
    int mday = mytime->tm_mday;

    int m = 11 - mon;
    int k = days_in_month(year, mon) - mday;
    for (int i = mon + 1; i < 12; i++) {
        k += days_in_month(year, i);
    }

    char buf[128];
    sprintf(buf, "до Нового года осталось %d месяцев и %d дней", m, k);
    printf("%s\n", buf);

    return 0;
}