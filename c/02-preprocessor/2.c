#define SQUARE(x) ((x) * (x))
#define CUBE(x) ((x) * (x) * (x))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define ABS(x) ((x) < 0 ? -(x) : (x))

#include <stdio.h>

int main(void) {
  int x, a, b;

  printf("Введите число x: ");

  if (scanf("%d", &x) != 1) {
    printf("Ошибка ввода.\n");
    return 1;
  }

  printf("Введите число a: ");
  if (scanf("%d", &a) != 1) {
    printf("Ошибка ввода.\n");
    return 1;
  }

  printf("Введите число b: ");
  if (scanf("%d", &b) != 1) {
    printf("Ошибка ввода.\n");
    return 1;
  }

  printf("Квадрат: %d\n", SQUARE(x));
  printf("Куб: %d\n", CUBE(x));

  printf("Максимальное число мужду %d и %d равно %d\n", a, b, MAX(a, b));
  printf("Минимальое число мужду %d и %d равно %d\n", a, b, MIN(a, b));

  printf("Модуль: %d равнен %d\n", x, ABS(x));
}