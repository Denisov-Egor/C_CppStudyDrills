#include <stdio.h>

#define BUILD_DEBUG

#ifdef BUILD_DEBUG
  #define BUILD_MODE "Debug"
#else
  #define BUILD_MODE "Release"
#endif


int main(void) {
  printf("Режим сборки %s\n", BUILD_MODE);

  #ifdef BUILD_DEBUG
    printf("Откладка включена.\n");
  #else
    printf("Откладка выключена.\n");
  #endif
  return 0;
}