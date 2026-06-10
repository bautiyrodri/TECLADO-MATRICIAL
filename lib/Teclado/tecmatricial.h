#ifndef tecmatricial_h
#define tecmatricial_h
#include "stm32f103xb.h"
#include "stdbool.h"
#include "ctype.h"

char teclado(int f0, int f1, int f2, int f3, int c0, int c1, int c2, int c3);
void teclado_init(int f0, int f1, int f2, int f3, int c0, int c1, int c2, int c3);
char teclas(int f0, int f1, int f2, int f3, int c0, int c1, int c2, int c3);
void dis7s_init(int a, int b, int c, int d, int e, int f, int g);
void dis7s(char num,int a, int b, int c, int d, int e, int f, int g);
#endif
