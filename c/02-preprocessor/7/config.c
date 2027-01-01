#include "config.h"

#include <stdio.h>

void displayConfig(){
  printf("Название: %s\n", APP_NAME);
  printf("Версия приложения: %s\n", APP_VERSION);
  printf("Максимальное количество пользователей: %d\n", MAX_USERS);
}

