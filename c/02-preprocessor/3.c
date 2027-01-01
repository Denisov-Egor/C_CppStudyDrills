#define SERVER_PORT 8080

#include <stdio.h>

int main(void) {
  printf("Порт: %d", SERVER_PORT);

  #undef SERVER_PORT 
  #define SERVER_PORT 9090

  printf("Порт: %d", SERVER_PORT);
}