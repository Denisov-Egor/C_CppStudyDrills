#include <stdio.h>
#include <stdbool.h>

int main(void) {
  int processor_cores;
  float ram_gb;
  double cpu_frequency;
  char processor_name;
  bool is_running;
  int storage_gb;

  int running_input;

  printf("Введите количество ядер:");
  scanf("%d", &processor_cores);
  
  printf("Введите обекм оперативной памяти: ");
  scanf("%f", &ram_gb);
  
  printf("Введите частоту процессора :");
  scanf("%lf", &cpu_frequency);
  
  printf("Введите название процессора: ");
  scanf(" %c", &processor_name);

  printf("Компьютер запущен? (1 — да, 0 — нет): ");
  scanf("%d", &running_input);
  is_running = running_input != 0;

  printf("Введите объём накопителя: ");
  scanf("%d", &storage_gb);

  printf("\n===== Характеристики компьютера =====\n");

  printf("Количество ядер: %d\n", processor_cores);
  printf("Оперативная память: %.2f ГБ\n", ram_gb);
  printf("Частота процессора: %.2f ГГц\n", cpu_frequency);
  printf("Процессор: %c\n", processor_name);
  printf("Компьютер запущен: %s\n", is_running ? "Да" : "Нет");
  printf("Объём накопителя: %d ГБ\n", storage_gb);

  return 0;
}
