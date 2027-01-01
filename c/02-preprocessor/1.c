#define APP_NAME "ORION"
#define APP_VERSION "1.0.0"
#define MAX_USER 100
#define MAX_CONNECTIONS 500
#define IS_PRODUCTION 1

#include <stdio.h>

int main(void) {
  printf("Приложение: %s\n", APP_NAME);
  printf("Версия приложения: %s\n", APP_VERSION);
  printf("Максимальное количество пользователей: %d\n", MAX_USER);
  printf("Максимально количество пользовай: %d\n", MAX_CONNECTIONS);

  printf("Режим работы: %s\n", IS_PRODUCTION ? "Работает" : "Не работает");

  return 0;
}