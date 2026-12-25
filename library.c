#include "library.h"

#include <stdio.h>

int g_D=50;

double mod50(int x)
{
  double mod=x%g_D;
  return mod;
}

void hello()
{
  int mod=g_D;
  int x=5;
  int result=mod50(x);
  printf("%d mod %d=%d",x,mod,result);
  printf("Hello, World!");
}
