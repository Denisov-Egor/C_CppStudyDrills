#include <stdio.h>

int main(void) {
  #ifdef _WIN32
    printf("Win");

  #elif defined(__linux__)
    printf("Linux");

  #elif defined(__APPLE__)
    printf("Apple");

  #else
    printf("Опирационная система неизвестна");

  #endif
    return 0;
}