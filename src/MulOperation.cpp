#include "MulOperation.h"
#include "CPU.h"

void MulOperation::Execute(CPU& cpu)
{
  int b = cpu.PopData();
  int a = cpu.PopData();
  cpu.PushData(a * b);
}
