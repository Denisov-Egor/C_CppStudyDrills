#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int main(void) {
  char ship_name[50];
  int crew_size;
  double fuel;
  double fuel_consumption;
  double engine_temperature;
  int engine_stability;
  char engine_status[20];
  bool engine_active;

  double flight_time;
  double fuel_after_10;
  double fuel_for_24;
  double fuel_percentage;

  printf("Введите название корабля: ");

  if (fgets(ship_name, sizeof(ship_name), stdin) == NULL) {
    printf("Ошибка: не удалось считать название каробля.");
    return 1;
  }

  ship_name[strcspn(ship_name, "\n")] = '\0';

  if (ship_name[0] == '\0') {
    printf("Ошибка: название корабля не может ьысть пустым.");
    return 1;
  }

  printf("Введите количетво членов экипажа: ");

  if (scanf("%d", &crew_size) != 1) {
    printf("Ошибка ввода.");
    return 1;
  }

  if (crew_size <= 0) {
    printf("Ошибка: экипаж должен состоять хотя бы из одного человека.");
    return 1;
  }

  printf("Введите кол-во топлива: ");
  if (scanf("%lf", &fuel) != 1) {
    printf("Ошибка ввода.");
    return 1;
  }

  if (fuel < 0.0) {
    printf("Ошибка количетсво топлива не может быть меньше нуля");
    return 1;
  }

  printf("Введите расход топлива за час:");
  if (scanf("%lf", &fuel_consumption) != 1) {
    printf("Ошибка ввода");
    return 1;
  }

  if (fuel_consumption <= 0.0) {
    printf("Ошибка: расход топлива должен быть больше нуля.");
    return 1;
  }

  printf("Введите температуру двигателя: ");

  if (scanf("%lf", &engine_temperature) != 1) {
    printf("Ошибка: некорректный ввод температуры.");
    return 1;
  }

  printf("Ввведите прочность двигателя: ");
  if (scanf("%d", &engine_stability) != 1) {
    printf("Ошибка: некорректный ввод прочности.");
    return 1;
  }

  if (engine_stability < 0 || engine_stability > 100) {
    printf("Ошибка: прочность должна быть от 0 до 100.");
    return 1;
  }

  printf("Введите состояние двигателя (включен/выключен): ");

  getchar();

  if (fgets(engine_status, sizeof(engine_status), stdin) == NULL) {
    printf("Ошибка: не удалось прочитать состояние двигателя.");
    return 1;
  }

  engine_status[strcspn(engine_status, "\n")] = '\0';

  if (strcmp(engine_status, "включен") == 0) {
    engine_active = true;
  } else if (strcmp(engine_status, "выключен") == 0) {
    engine_active = false;
  } else {
    printf("Ошибка: введите «включен» или «выключен».");
    return 1;
  }

  flight_time = fuel / fuel_consumption;

  fuel_after_10 = fuel - fuel_consumption * 10;

  fuel_for_24 = fuel_consumption * 24;

  if (fuel > 0.0) {
    fuel_percentage = fuel_after_10 / fuel * 100;
  } else {
    fuel_percentage = 0.0;
  }

  printf("\n");
  printf("====================================\n");
  printf("       ORION SPACE SYSTEM\n");
  printf("====================================\n");

  printf("\nИНФОРМАЦИЯ О КОРАБЛЕ\n");
  printf("Название корабля: %s\n", ship_name);
  printf("Количество членов экипажа: %d\n", crew_size);

  printf("\nТОПЛИВНАЯ СИСТЕМА\n");
  printf("Запас топлива: %.2f л\n", fuel);
  printf("Расход топлива за час: %.2f л/ч\n", fuel_consumption);

  printf("\nДВИГАТЕЛЬ\n");
  printf("Температура двигателя: %.2f °C\n", engine_temperature);
  printf("Прочность двигателя: %d%%\n", engine_stability);
  printf("Состояние двигателя: %s\n", engine_active ? "Включен" : "Выключен");

  printf("\nПРОГНОЗ ПОЛЁТА\n");
  printf("Продолжительность полёта: %.2f часов\n", flight_time);
  printf("Остаток топлива через 10 часов: %.2f л\n", fuel_after_10);
  printf("Топливо на 24 часа: %.2f л\n", fuel_for_24);
  printf("Процент оставшегося топлива: %.2f%%\n", fuel_percentage);

  printf("\n====================================\n");
  printf("       ДИАГНОСТИКА ЗАВЕРШЕНА\n");
  printf("====================================\n");

  return 0;
}