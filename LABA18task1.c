#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>

struct point {
    float x;
    float y;
    char name;
};

typedef struct point Point;

void put_point(Point z);
float dist(Point z, Point w);
Point midpoint(Point z, Point w, char name);
int quadrant(Point z);

int main() {
    setlocale(LC_ALL, "Russian");

    Point b, a;

    a = (Point){ 1.f, 2.f, 'A' };
    b.name = 'B';
    b.x = 5;
    b.y = -3;

    put_point(a);
    printf("\n");
    put_point(b);
    printf("\n");

    printf("Расстояние AB: %.2f\n", dist(a, b));

    Point u, v;
    printf("Введите имя и координаты первой точки (name x y): ");
    scanf(" %c %f %f", &u.name, &u.x, &u.y);
    printf("Введите имя и координаты второй точки (name x y): ");
    scanf(" %c %f %f", &v.name, &v.x, &v.y);

    Point mid = midpoint(u, v, 'M');
    printf("Середина отрезка: ");
    put_point(mid);
    printf("\n");

    printf("Четверть точки %c: %d\n", u.name, quadrant(u));
    printf("Четверть точки %c: %d\n", v.name, quadrant(v));

    return 0;
}

void put_point(Point z) {
    printf("point %c (%.1f, %.1f)", z.name, z.x, z.y);
}

float dist(Point z, Point w) {
    float dx = w.x - z.x;
    float dy = w.y - z.y;
    return sqrtf(dx * dx + dy * dy);
}

Point midpoint(Point z, Point w, char name) {
    Point m;
    m.name = name;
    m.x = (z.x + w.x) / 2.0f;
    m.y = (z.y + w.y) / 2.0f;
    return m;
}

int quadrant(Point z) {
    if (z.x > 0.0f && z.y > 0.0f) return 1;
    if (z.x < 0.0f && z.y > 0.0f) return 2;
    if (z.x < 0.0f && z.y < 0.0f) return 3;
    if (z.x > 0.0f && z.y < 0.0f) return 4;
    return 0;
}
