#include <stdio.h>

#define APP_VERSION 2
#define MAX_CONNECTIONS 500

int main(void) {
#if APP_VERSION == 1
  printf("первая версия");
#elif APP_VERSION == 2
  printf("вторая версия");
#else
  printf("Неизвестная версия");
#endif

#if MAX_CONNECTIONS <= 100
  printf("Низкая нагрузка");
#elif MAX_CONNECTIONS <= 500
  printf("Средняя нагрузка");
#else
  printf("Больная нагрузка");
#endif
  return 0;
}